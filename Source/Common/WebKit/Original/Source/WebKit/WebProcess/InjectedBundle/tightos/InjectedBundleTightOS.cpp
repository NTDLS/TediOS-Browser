/*
 * TightOS: there are no libraries that are loaded at run time, so there is no injected bundle.
 */

#include "config.h"
#include "InjectedBundle.h"

namespace WebKit {

bool InjectedBundle::initialize(const WebProcessCreationParameters&, RefPtr<API::Object>&&)
{
    return false;
}

void InjectedBundle::setBundleParameter(WTF::String const&, std::span<const uint8_t>)
{
}

void InjectedBundle::setBundleParameters(std::span<const uint8_t>)
{
}

} // namespace WebKit
