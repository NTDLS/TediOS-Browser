/*
 * TightOS: what a TightOSHandle asks the kernel for. Here, so that the header does not bring the names of TightOS with it:
 * WebKit has a SharedMemory of its own.
 */

#include "config.h"
#include <wtf/tightos/TightOSHandle.h>

#include <API/Channel.h>
#include <API/SharedMemory.h>

namespace WTF {

TightOSHandle TightOSHandle::duplicate() const
{
    return TightOSHandle { m_handle ? SharedMemory::Duplicate(m_handle) : 0 };
}

void TightOSHandle::close()
{
    // The call is the same for both kinds.
    if (m_handle)
        Channel::Close(leak());
}

} // namespace WTF
