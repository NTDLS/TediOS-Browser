/*
 * What WebCore asks of each port, for TightOS: the clipboard, the theme, the screen, the name in the user agent, MIME types, and what there is
 * nothing for yet, like a screen reader. Much of it follows the PlayStation port.
 */
#include "config.h"

#include "AXObjectCache.h"
#include "AccessibilityObject.h"
#include "CurlSSLHandle.h"
#include "DestinationColorSpace.h"
#include "DocumentFragment.h"
#include "DocumentView.h"
#include "Editor.h"
#include "FloatRect.h"
#include "FrameDestructionObserverInlines.h"
#include "GraphicsContext.h"
#include "GraphicsContextStateSaver.h"
#include "HostWindow.h"
#include "LocalFrameInlines.h"
#include "MIMETypeRegistry.h"
#include "NetworkStateNotifier.h"
#include "NodeDocument.h"
#include "NotImplemented.h"
#include "PaintInfo.h"
#include "Pasteboard.h"
#include "Path.h"
#include "PlatformScreen.h"
#include "RenderObjectInlines.h"
#include "RenderProgress.h"
#include "RenderTheme.h"
#include "ScrollView.h"
#include "Scrollbar.h"
#include "ScrollbarThemeComposite.h"
#include "Settings.h"
#include "SimpleRange.h"
#include "StyleComputedStyle+GettersInlines.h"
#include "StyleComputedStyle+SettersInlines.h"
#include "StylePadding.h"
#include "SystemFontDatabase.h"
#include "Theme.h"
#include "UserAgent.h"
#include "WebKitFontFamilyNames.h"
#include "markup.h"
#include <API/Clipboard.h>
#include <hb-icu.h>
#include <unicode/uscript.h>
#include <wtf/NeverDestroyed.h>
#include <wtf/text/MakeString.h>

//HarfBuzz is built without its ICU part, as ICU is in another repository. This is the one function of it that WebKit uses.
extern "C" hb_script_t hb_icu_script_to_script(UScriptCode script)
{
    if (script == USCRIPT_INVALID_CODE)
        return HB_SCRIPT_INVALID;
    return hb_script_from_string(uscript_getShortName(script), -1);
}

namespace WebCore {

// The clipboard of TightOS only has plain text so far.
static constexpr auto plainTextType = "text/plain;charset=utf-8"_s;

static String clipboardText()
{
    uint length = 0;
    char* text = ::Clipboard::GetText(&length);
    if (!text)
        return { };
    String result = String::fromUTF8(std::span<const char> { text, length });
    free(text);
    return result;
}

static void setClipboardText(const String& text)
{
    auto utf8 = text.utf8();
    ::Clipboard::SetText(utf8.data(), utf8.length());
}

std::unique_ptr<Pasteboard> Pasteboard::createForCopyAndPaste(std::unique_ptr<PasteboardContext>&& context)
{
    return makeUnique<Pasteboard>(WTF::move(context));
}

Pasteboard::Pasteboard(std::unique_ptr<PasteboardContext>&& context)
    : m_context(WTF::move(context))
{
}

bool Pasteboard::hasData() { return ::Clipboard::HasText(); }
Vector<String> Pasteboard::typesSafeForBindings(const String&) { return typesForLegacyUnsafeBindings(); }

Vector<String> Pasteboard::typesForLegacyUnsafeBindings()
{
    Vector<String> types;
    if (::Clipboard::HasText())
        types.append(plainTextType);
    return types;
}

String Pasteboard::readOrigin() { return { }; }
String Pasteboard::readString(const String& type) { return type.startsWith("text/plain"_s) ? clipboardText() : String(); }
String Pasteboard::readStringInCustomData(const String&) { return { }; }

void Pasteboard::writeString(const String& type, const String& text)
{
    if (type.startsWith("text/plain"_s))
        setClipboardText(text);
}

void Pasteboard::clear() { ::Clipboard::Clear(); }
void Pasteboard::clear(const String&) { }
void Pasteboard::read(PasteboardPlainText& text, PlainTextURLReadingPolicy, std::optional<size_t>) { text.text = clipboardText(); }
void Pasteboard::read(PasteboardWebContentReader&, WebContentReadingPolicy, std::optional<size_t>) { }
void Pasteboard::read(PasteboardFileReader&, std::optional<size_t>) { }
void Pasteboard::write(const PasteboardURL& url) { setClipboardText(url.url.string()); }
void Pasteboard::writeTrustworthyWebURLsPboardType(const PasteboardURL&) { }
void Pasteboard::write(const PasteboardImage&) { }
void Pasteboard::write(const PasteboardBuffer&) { }
// What a selection is as HTML is not kept: Editor writes its plain text itself.
void Pasteboard::write(const PasteboardWebContent&) { }
Pasteboard::FileContentState Pasteboard::fileContentState() { return FileContentState::NoFileOrImageData; }
bool Pasteboard::canSmartReplace() { return false; }
void Pasteboard::writeMarkup(const String&) { }
void Pasteboard::writePlainText(const String& text, SmartReplaceOption) { setClipboardText(text); }
void Pasteboard::writeCustomData(const Vector<PasteboardCustomData>&) { }
void Pasteboard::write(const Color&) { }

void Editor::writeSelectionToPasteboard(Pasteboard& pasteboard)
{
    pasteboard.writePlainText(selectedTextForDataTransfer(), Pasteboard::CannotSmartReplace);
}

void Editor::writeImageToPasteboard(Pasteboard&, Element&, const URL&, const String&) { notImplemented(); }

void Editor::pasteWithPasteboard(Pasteboard* pasteboard, OptionSet<PasteOption> options)
{
    auto range = selectedRange();
    if (!range || !options.contains(PasteOption::AllowPlainText))
        return;
    auto text = pasteboard->readString(plainTextType);
    if (text.isEmpty())
        return;
    auto fragment = createFragmentFromText(*range, text);
    if (options.contains(PasteOption::AsQuotation))
        quoteFragmentForPasting(fragment.get());
    if (shouldInsertFragment(fragment.get(), *range, EditorInsertAction::Pasted))
        pasteAsFragment(fragment.get(), false, true, MailBlockquoteHandling::RespectBlockquote);
}

void Editor::platformCopyFont() { }
void Editor::platformPasteFont() { }

// There is no screen reader in TightOS.
void AXObjectCache::attachWrapper(AccessibilityObject&) { }
void AXObjectCache::postPlatformNotification(AccessibilityObject&, AXNotification) { }
void AXObjectCache::nodeTextChangePlatformNotification(AccessibilityObject*, AXTextChange, unsigned, const String&) { }
void AXObjectCache::frameLoadingEventPlatformNotification(RenderView*, AXLoadingEvent) { }
void AXObjectCache::handleScrolledToAnchor(const Node&) { }
void AXObjectCache::platformHandleFocusedUIElementChanged(AccessibilityObject*, AccessibilityObject*) { }
void AXObjectCache::platformPerformDeferredCacheUpdate() { }
void AccessibilityObject::detachPlatformWrapper(AccessibilityDetachmentType) { }
bool AccessibilityObject::accessibilityIgnoreAttachment() const { return false; }
AccessibilityObjectInclusion AccessibilityObject::accessibilityPlatformIncludesObject() const { return AccessibilityObjectInclusion::DefaultBehavior; }

class ThemeTightOS final : public Theme {
private:
    friend NeverDestroyed<ThemeTightOS>;
};

Theme& Theme::singleton()
{
    static NeverDestroyed<ThemeTightOS> theme;
    return theme;
}

//The form controls of pages. Those that are not here, like buttons and text fields, are drawn by the style sheet.
class RenderThemeTightOS final : public RenderTheme {
public:
    friend NeverDestroyed<RenderThemeTightOS>;

private:
    static constexpr auto frame = SRGBA<uint8_t> { 112, 112, 112 };
    static constexpr auto frameDisabled = SRGBA<uint8_t> { 188, 188, 188 };
    static constexpr auto face = SRGBA<uint8_t> { 255, 255, 255 };
    static constexpr auto faceDisabled = SRGBA<uint8_t> { 240, 240, 240 };
    static constexpr auto accent = SRGBA<uint8_t> { 0, 120, 215 };
    static constexpr auto button = SRGBA<uint8_t> { 225, 225, 225 };
    static constexpr auto ink = SRGBA<uint8_t> { 32, 32, 32 };
    static constexpr float boxSize = 13;

    //The color of the edge of a control.
    Color frameColor(const RenderElement& renderer) const
    {
        if (!isEnabled(renderer))
            return Color { frameDisabled };
        return Color { isFocused(renderer) || isHovered(renderer) ? accent : frame };
    }

    //The color of what a control has chosen or filled.
    Color markColor(const RenderElement& renderer) const { return Color { isEnabled(renderer) ? accent : frame }; }

    //A filled rectangle with an edge of one pixel.
    static void paintBox(GraphicsContext& context, const FloatRect& rect, const Color& inner, const Color& edge)
    {
        context.fillRect(rect, edge);
        FloatRect inside = rect;
        inside.inflate(-1);
        context.fillRect(inside, inner);
    }

    //The triangle of a drop-down list, at its right.
    void paintArrow(const RenderElement& renderer, GraphicsContext& context, const FloatRect& rect) const
    {
        Color color { isEnabled(renderer) ? ink : frame };
        float x = rect.maxX() - 11;
        float y = rect.y() + rect.height() / 2 - 2;
        for (int i = 0; i < 4; ++i)
            context.fillRect(FloatRect(x - 3 + i, y + i, 7 - 2 * i, 1), color);
    }

    //Checkboxes and radio buttons have no size in the style sheet.
    static void setBoxSize(Style::ComputedStyle& style)
    {
        style.setWidth(Style::PreferredSize::Fixed { boxSize });
        style.setHeight(Style::PreferredSize::Fixed { boxSize });
    }

    void adjustCheckboxStyle(Style::ComputedStyle& style, const Element*) const final { setBoxSize(style); }
    void adjustRadioStyle(Style::ComputedStyle& style, const Element*) const final { setBoxSize(style); }

    void adjustSliderThumbSize(Style::ComputedStyle& style, const Element*) const final
    {
        auto appearance = style.usedAppearance();
        if (appearance != StyleAppearance::SliderThumbHorizontal && appearance != StyleAppearance::SliderThumbVertical)
            return;
        bool vertical = appearance == StyleAppearance::SliderThumbVertical;
        style.setWidth(Style::PreferredSize::Fixed { vertical ? 19.f : 11.f });
        style.setHeight(Style::PreferredSize::Fixed { vertical ? 11.f : 19.f });
    }

    //Room around the text of a drop-down list, and for its triangle.
    Style::PaddingBox platformPopupInternalPaddingBox(const Style::ComputedStyle& style) const final
    {
        if (style.usedAppearance() != StyleAppearance::Menulist && style.usedAppearance() != StyleAppearance::MenulistButton)
            return { 0_css_px };
        return {
            Style::PaddingEdge::Fixed { 2.f },
            Style::PaddingEdge::Fixed { 22.f },
            Style::PaddingEdge::Fixed { 2.f },
            Style::PaddingEdge::Fixed { 6.f },
        };
    }

    bool paintCheckbox(const RenderElement& renderer, const PaintInfo& paintInfo, const FloatRect& rect) final
    {
        auto& context = paintInfo.context();
        GraphicsContextStateSaver saver(context);
        paintBox(context, rect, Color { isEnabled(renderer) && !isPressed(renderer) ? face : faceDisabled }, frameColor(renderer));
        if (isIndeterminate(renderer)) {
            FloatRect inside = rect;
            inside.inflate(-3);
            context.fillRect(inside, markColor(renderer));
        } else if (isChecked(renderer)) {
            Path path;
            path.moveTo({ rect.x() + rect.width() * 0.2f, rect.y() + rect.height() * 0.5f });
            path.addLineTo({ rect.x() + rect.width() * 0.42f, rect.y() + rect.height() * 0.72f });
            path.addLineTo({ rect.x() + rect.width() * 0.8f, rect.y() + rect.height() * 0.27f });
            context.setStrokeColor(markColor(renderer));
            context.setStrokeThickness(2);
            context.strokePath(path);
        }
        return false;
    }

    bool paintRadio(const RenderElement& renderer, const PaintInfo& paintInfo, const FloatRect& rect) final
    {
        auto& context = paintInfo.context();
        GraphicsContextStateSaver saver(context);
        FloatRect circle = rect;
        context.setFillColor(frameColor(renderer));
        context.fillEllipse(circle);
        circle.inflate(-1);
        context.setFillColor(Color { isEnabled(renderer) && !isPressed(renderer) ? face : faceDisabled });
        context.fillEllipse(circle);
        if (isChecked(renderer)) {
            circle.inflate(-2.5f);
            context.setFillColor(markColor(renderer));
            context.fillEllipse(circle);
        }
        return false;
    }

    bool paintMenuList(const RenderElement& renderer, const PaintInfo& paintInfo, const FloatRect& rect) final
    {
        auto& context = paintInfo.context();
        GraphicsContextStateSaver saver(context);
        paintBox(context, rect, Color { isEnabled(renderer) ? button : faceDisabled }, frameColor(renderer));
        paintArrow(renderer, context, rect);
        return false;
    }

    //A drop-down list with a look of the page: only the triangle is added.
    bool paintMenuListButton(const RenderElement& renderer, const PaintInfo& paintInfo, const FloatRect& rect) final
    {
        auto& context = paintInfo.context();
        GraphicsContextStateSaver saver(context);
        paintArrow(renderer, context, rect);
        return true;
    }

    bool paintSliderTrack(const RenderElement& renderer, const PaintInfo& paintInfo, const FloatRect& rect) final
    {
        auto& context = paintInfo.context();
        GraphicsContextStateSaver saver(context);
        bool vertical = renderer.style().usedAppearance() == StyleAppearance::SliderVertical;
        FloatRect groove = vertical ? FloatRect(rect.x() + rect.width() / 2 - 2, rect.y(), 4, rect.height())
            : FloatRect(rect.x(), rect.y() + rect.height() / 2 - 2, rect.width(), 4);
        paintBox(context, groove, Color { button }, Color { frameDisabled });
        return false;
    }

    bool paintSliderThumb(const RenderElement& renderer, const PaintInfo& paintInfo, const FloatRect& rect) final
    {
        auto& context = paintInfo.context();
        GraphicsContextStateSaver saver(context);
        context.fillRect(rect, markColor(renderer));
        return false;
    }

    bool paintProgressBar(const RenderElement& renderer, const PaintInfo& paintInfo, const FloatRect& rect) final
    {
        auto* progress = dynamicDowncast<RenderProgress>(renderer);
        if (!progress)
            return true;
        auto& context = paintInfo.context();
        GraphicsContextStateSaver saver(context);
        paintBox(context, rect, Color { button }, Color { frameDisabled });
        FloatRect bar = rect;
        bar.inflate(-1);
        //Without a value, a part in the middle.
        if (progress->position() < 0)
            bar = FloatRect(bar.x() + bar.width() * 0.375f, bar.y(), bar.width() * 0.25f, bar.height());
        else
            bar.setWidth(bar.width() * progress->position());
        context.fillRect(bar, Color { accent });
        return false;
    }
};

RenderTheme& RenderTheme::singleton()
{
    static NeverDestroyed<RenderThemeTightOS> theme;
    return theme;
}

class ScrollbarThemeTightOS final : public ScrollbarThemeComposite {
public:
    int scrollbarThickness(ScrollbarWidth width, OverlayScrollbarSizeRelevancy) override { return width == ScrollbarWidth::None ? 0 : 10; }
    bool hasButtons(Scrollbar&) override { return false; }
    bool hasThumb(Scrollbar&) override { return true; }
    IntRect backButtonRect(Scrollbar&, ScrollbarPart, bool) override { return { }; }
    IntRect forwardButtonRect(Scrollbar&, ScrollbarPart, bool) override { return { }; }
    IntRect trackRect(Scrollbar& scrollbar, bool) override { return scrollbar.frameRect(); }
    void paintTrackBackground(GraphicsContext& context, Scrollbar&, const IntRect& rect) override { context.fillRect(rect, SRGBA<uint8_t> { 224, 224, 224 }); }
    void paintThumb(GraphicsContext& context, Scrollbar& scrollbar, const IntRect& rect) override
    {
        if (scrollbar.enabled())
            context.fillRect(rect, Color::darkGray);
    }
};

ScrollbarTheme& ScrollbarTheme::nativeTheme()
{
    static NeverDestroyed<ScrollbarThemeTightOS> theme;
    return theme;
}

auto SystemFontDatabase::platformSystemFontShorthandInfo(FontShorthand) -> SystemFontShorthandInfo
{
    return { WebKitFontFamilyNames::standardFamily, 16, normalWeightValue() };
}

void SystemFontDatabase::platformInvalidate() { }

// Curl finds the trusted certificates itself: System\TrustedRoots.pem.
void CurlSSLHandle::platformInitialize() { }

void NetworkStateNotifier::updateStateWithoutNotifying() { }
void NetworkStateNotifier::startObserving() { }

struct TypeAndExtension {
    ASCIILiteral type;
    ASCIILiteral extension;
};

static constexpr TypeAndExtension mediaTypes[] = {
    { "image/bmp"_s, "bmp"_s }, { "text/css"_s, "css"_s }, { "image/gif"_s, "gif"_s }, { "text/html"_s, "html"_s },
    { "text/html"_s, "htm"_s }, { "image/x-icon"_s, "ico"_s }, { "image/jpeg"_s, "jpg"_s }, { "image/jpeg"_s, "jpeg"_s },
    { "application/x-javascript"_s, "js"_s }, { "application/json"_s, "json"_s }, { "application/pdf"_s, "pdf"_s },
    { "image/png"_s, "png"_s }, { "image/svg+xml"_s, "svg"_s }, { "text/plain"_s, "txt"_s }, { "image/webp"_s, "webp"_s },
    { "application/xhtml+xml"_s, "xhtml"_s }, { "text/xml"_s, "xml"_s }, { "text/xsl"_s, "xsl"_s },
};

String MIMETypeRegistry::mimeTypeForExtension(StringView extension)
{
    for (auto& entry : mediaTypes) {
        if (equalIgnoringASCIICase(extension, entry.extension))
            return entry.type;
    }
    return emptyString();
}

String MIMETypeRegistry::preferredExtensionForMIMEType(const String& mimeType)
{
    for (auto& entry : mediaTypes) {
        if (equalIgnoringASCIICase(mimeType, entry.type))
            return entry.extension;
    }
    return emptyString();
}

Vector<String> MIMETypeRegistry::extensionsForMIMEType(const String& mimeType)
{
    Vector<String> extensions;
    for (auto& entry : mediaTypes) {
        if (equalIgnoringASCIICase(mimeType, entry.type))
            extensions.append(entry.extension);
    }
    return extensions;
}

bool MIMETypeRegistry::isApplicationPluginMIMEType(const String&) { return false; }

int screenDepth(Widget*) { return 24; }
int screenDepthPerComponent(Widget*) { return 8; }
bool screenIsMonochrome(Widget*) { return false; }
bool screenHasInvertedColors() { return false; }
FloatRect screenRect(Widget*) { return { 0, 0, 1920, 1080 }; }
FloatRect screenAvailableRect(Widget*) { return { 0, 0, 1920, 1080 }; }
bool screenSupportsExtendedColor(Widget*) { return false; }
DestinationColorSpace screenColorSpace(Widget*) { return DestinationColorSpace::SRGB(); }

String standardUserAgent(const String& applicationName, const String& applicationVersion)
{
    static constexpr auto system = "Mozilla/5.0 (X11; TightOS x86_64) AppleWebKit/605.1.15 (KHTML, like Gecko) Version/17.0 Safari/605.1.15"_s;
    if (applicationName.isEmpty())
        return system;
    return makeString(system, ' ', applicationName, '/', applicationVersion.isEmpty() ? "1.0"_s : applicationVersion);
}

String standardUserAgentForURL(const URL&) { return standardUserAgent({ }, { }); }

} // namespace WebCore
