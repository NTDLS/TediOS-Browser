/*
 * TightOS: what a web or network process is started with. See ProcessLauncherTightOS.cpp.
 */

#include "config.h"
#include "AuxiliaryProcessMain.h"

#include <API/Channel.h>
#include <WebCore/ProcessIdentifier.h>
#include <wtf/StdLibExtras.h>
#include <wtf/text/StringToIntegerConversion.h>
#include <wtf/text/StringView.h>

namespace WebKit {

AuxiliaryProcessMainCommon::AuxiliaryProcessMainCommon() = default;

// argv[1] is the identifier of the process.
bool AuxiliaryProcessMainCommon::parseCommandLine(int argc, char** argv)
{
    std::span argvSpan = unsafeMakeSpan(argv, argc);
    if (argc < 2)
        return false;

    auto processIdentifier = parseInteger<uint64_t>(StringView::fromLatin1(argvSpan[1]));
    if (!processIdentifier || !ObjectIdentifier<WebCore::ProcessIdentifierType>::isValidIdentifier(*processIdentifier))
        return false;
    m_parameters.processIdentifier = ObjectIdentifier<WebCore::ProcessIdentifierType>(*processIdentifier);

    unsigned channel = Channel::Parent();
    if (!channel)
        return false;
    m_parameters.connectionIdentifier = IPC::Connection::Identifier { TightOSHandle::adopt(channel) };
    return true;
}

void AuxiliaryProcess::platformInitialize(const AuxiliaryProcessInitializationParameters&)
{
}

} // namespace WebKit
