/*
 * What WebCore asks of each port, for TediOS: the clipboard, the theme, the screen, the name in the user agent, MIME types, and what there is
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
#include "HostWindow.h"
#include "LocalFrameInlines.h"
#include "MIMETypeRegistry.h"
#include "NetworkStateNotifier.h"
#include "NodeDocument.h"
#include "NotImplemented.h"
#include "Pasteboard.h"
#include "PlatformScreen.h"
#include "RenderTheme.h"
#include "ScrollView.h"
#include "Scrollbar.h"
#include "ScrollbarThemeComposite.h"
#include "Settings.h"
#include "SimpleRange.h"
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

// The clipboard of TediOS only has plain text so far.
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

// There is no screen reader in TediOS.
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

class ThemeTediOS final : public Theme {
private:
    friend NeverDestroyed<ThemeTediOS>;
};

Theme& Theme::singleton()
{
    static NeverDestroyed<ThemeTediOS> theme;
    return theme;
}

class RenderThemeTediOS final : public RenderTheme {
public:
    friend NeverDestroyed<RenderThemeTediOS>;
};

RenderTheme& RenderTheme::singleton()
{
    static NeverDestroyed<RenderThemeTediOS> theme;
    return theme;
}

class ScrollbarThemeTediOS final : public ScrollbarThemeComposite {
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
    static NeverDestroyed<ScrollbarThemeTediOS> theme;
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
    static constexpr auto system = "Mozilla/5.0 (X11; TediOS x86_64) AppleWebKit/605.1.15 (KHTML, like Gecko) Version/17.0 Safari/605.1.15"_s;
    if (applicationName.isEmpty())
        return system;
    return makeString(system, ' ', applicationName, '/', applicationVersion.isEmpty() ? "1.0"_s : applicationVersion);
}

String standardUserAgentForURL(const URL&) { return standardUserAgent({ }, { }); }

} // namespace WebCore
