#include "config.h"
#include "WKViewInput.h"

#include "DrawingAreaProxyCoordinatedGraphics.h"
#include "NativeWebKeyboardEvent.h"
#include "NativeWebMouseEvent.h"
#include "NativeWebWheelEvent.h"
#include "TightOSWebView.h"
#include "WKAPICast.h"
#include "WebPageProxy.h"
#include <WebCore/Region.h>
#include <WebCore/Scrollbar.h>
#include <skia/core/SkBitmap.h>
#include <skia/core/SkCanvas.h>
#include <wtf/RunLoop.h>

using namespace WebKit;
using namespace WebCore;

static OptionSet<WebEventModifier> toModifiers(unsigned modifiers)
{
    OptionSet<WebEventModifier> result;
    if (modifiers & kWKViewModifierShift)
        result.add(WebEventModifier::ShiftKey);
    if (modifiers & kWKViewModifierControl)
        result.add(WebEventModifier::ControlKey);
    if (modifiers & kWKViewModifierAlt)
        result.add(WebEventModifier::AltKey);
    if (modifiers & kWKViewModifierMeta)
        result.add(WebEventModifier::MetaKey);
    return result;
}

static WebEvent toEvent(WebEventType type, unsigned modifiers)
{
    return WebEvent { type, toModifiers(modifiers), MonotonicTime::now() };
}

void WKViewSendMouseEvent(WKViewRef view, const WKViewMouseEvent* event)
{
    auto type = WebEventType::MouseMove;
    if (event->type == kWKViewMouseDown)
        type = WebEventType::MouseDown;
    else if (event->type == kWKViewMouseUp)
        type = WebEventType::MouseUp;

    auto button = WebMouseEventButton::None;
    if (event->button == kWKViewLeftButton)
        button = WebMouseEventButton::Left;
    else if (event->button == kWKViewMiddleButton)
        button = WebMouseEventButton::Middle;
    else if (event->button == kWKViewRightButton)
        button = WebMouseEventButton::Right;

    WebMouseEvent mouseEvent { toEvent(type, event->modifiers), button, static_cast<unsigned short>(event->buttons),
        DoublePoint(event->x, event->y), DoublePoint(event->screenX, event->screenY), 0, 0, 0, event->clickCount, 0,
        WebEventInputSource::UserDriven };
    toImpl(view)->page()->handleMouseEvent(NativeWebMouseEvent { WTF::move(mouseEvent) });
}

void WKViewSendWheelEvent(WKViewRef view, const WKViewWheelEvent* event)
{
    FloatSize ticks(event->ticksX, event->ticksY);
    // Three lines a step, as on the other systems.
    FloatSize delta = ticks;
    delta.scale(3 * Scrollbar::pixelsPerLineStep());
    WebWheelEvent wheelEvent { toEvent(WebEventType::Wheel, event->modifiers), IntPoint(event->x, event->y),
        IntPoint(event->screenX, event->screenY), delta, ticks, WebWheelEvent::Granularity::ScrollByPixelWheelEvent };
    toImpl(view)->page()->handleNativeWheelEvent(NativeWebWheelEvent { WTF::move(wheelEvent) });
}

void WKViewSendKeyEvent(WKViewRef view, const WKViewKeyEvent* event)
{
    String text = String::fromUTF8(event->text ? event->text : "");
    // Enter, Tab and Backspace are characters for WebCore.
    if (event->virtualKey == 0x0D)
        text = "\r"_s;
    else if (event->virtualKey == 0x09)
        text = "\t"_s;
    else if (event->virtualKey == 0x08)
        text = "\x8"_s;

    WebKeyboardEvent keyboardEvent { toEvent(event->down ? WebEventType::KeyDown : WebEventType::KeyUp, event->modifiers), text, text,
        String::fromUTF8(event->key ? event->key : ""), String::fromUTF8(event->code ? event->code : ""), String(),
        event->virtualKey, event->virtualKey, 0, event->autoRepeat, event->keypad, false };
    toImpl(view)->page()->handleKeyboardEvent(NativeWebKeyboardEvent { WTF::move(keyboardEvent) });
}

void WKViewPaint(WKViewRef view, void* pixels, int width, int height, int bytesPerRow)
{
    SkBitmap bitmap;
    if (!bitmap.installPixels(SkImageInfo::Make(width, height, kBGRA_8888_SkColorType, kOpaque_SkAlphaType), pixels, bytesPerRow))
        return;
    SkCanvas canvas(bitmap);

    auto* drawingArea = static_cast<DrawingAreaProxyCoordinatedGraphics*>(toImpl(view)->page()->drawingArea());
    if (!drawingArea) {
        canvas.clear(SK_ColorWHITE);
        return;
    }

    Region unpainted;
    drawingArea->paint(&canvas, IntRect(0, 0, width, height), unpainted);
    // What the page has not drawn yet is white.
    SkPaint white;
    white.setColor(SK_ColorWHITE);
    for (auto& rect : unpainted.rects())
        canvas.drawRect(SkRect::MakeXYWH(rect.x(), rect.y(), rect.width(), rect.height()), white);
}

void WKViewRunLoopCycle(void)
{
    WTF::RunLoop::cycle();
}
