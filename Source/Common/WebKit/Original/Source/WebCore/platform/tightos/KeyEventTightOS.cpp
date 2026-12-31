#include "config.h"
#include "PlatformKeyboardEvent.h"

namespace WebCore {

//A KeyDown of TightOS has both the key and its text: WebCore makes a RawKeyDown and a Char of it.
void PlatformKeyboardEvent::disambiguateKeyDownEvent(Type type, bool backwardCompatibilityMode)
{
    ASSERT(m_type == PlatformEvent::Type::KeyDown);
    m_type = type;
    if (backwardCompatibilityMode)
        return;

    if (type == PlatformEvent::Type::RawKeyDown) {
        m_text = String();
        m_unmodifiedText = String();
    } else
        m_keyIdentifier = String();
}

//The modifiers come with every event, so there is nothing to ask.
OptionSet<PlatformEvent::Modifier> PlatformKeyboardEvent::currentStateOfModifierKeys()
{
    return { };
}

} // namespace WebCore
