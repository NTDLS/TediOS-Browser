/*
 * TediOS: what a TediOSHandle asks the kernel for. Here, so that the header does not bring the names of TediOS with it:
 * WebKit has a SharedMemory of its own.
 */

#include "config.h"
#include <wtf/tedios/TediOSHandle.h>

#include <API/Channel.h>
#include <API/SharedMemory.h>

namespace WTF {

TediOSHandle TediOSHandle::duplicate() const
{
    return TediOSHandle { m_handle ? SharedMemory::Duplicate(m_handle) : 0 };
}

void TediOSHandle::close()
{
    // The call is the same for both kinds.
    if (m_handle)
        Channel::Close(leak());
}

} // namespace WTF
