/*
 * TediOS: handles of the kernel in messages between processes.
 */

#pragma once

#include <wtf/ArgumentCoder.h>
#include <wtf/tedios/TediOSHandle.h>

namespace IPC {

template<> struct ArgumentCoder<WTF::TediOSHandle> {
    static void encode(Encoder&, const WTF::TediOSHandle&);
    static void encode(Encoder&, WTF::TediOSHandle&&);
    static std::optional<WTF::TediOSHandle> decode(Decoder&);
};

}
