/*
 * TightOS: the processes of WebKit are the application that starts them, with an argument that says which one to be. They
 * have the channel to it from the kernel.
 */

#include "config.h"
#include "ProcessLauncher.h"

#include "Connection.h"
#include <API/Applications.h>
#include <API/Channel.h>
#include <wtf/RunLoop.h>

namespace WebKit {

void ProcessLauncher::launchProcess()
{
    const char* role = m_launchOptions.processType == ProcessLauncher::ProcessType::Network ? "--network" : "--web";

    char arguments[64];
    snprintf(arguments, sizeof(arguments), "%s %llu", role, static_cast<unsigned long long>(m_launchOptions.processIdentifier.toUInt64()));

    uint channel = 0;
    uint processID = 0;
    if (Channel::Start(GetApplicationPath(), arguments, &channel, &processID) != PROCESS_EXITED) {
        WTFLogAlways("Failed to start the process: %s %s", GetApplicationPath(), arguments);
        processID = 0;
        channel = 0;
    }

    RunLoop::mainSingleton().dispatch([protectedThis = Ref { *this }, processID, identifier = IPC::Connection::Identifier { TightOSHandle::adopt(channel) }]() mutable {
        protectedThis->didFinishLaunchingProcess(processID, WTF::move(identifier));
    });
}

void ProcessLauncher::terminateProcess()
{
    if (!m_processID)
        return;

    KillProcess(m_processID);
}

void ProcessLauncher::platformInvalidate()
{
    m_processID = 0;
}

} // namespace WebKit
