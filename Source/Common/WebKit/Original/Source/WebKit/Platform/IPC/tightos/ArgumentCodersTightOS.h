/*
 * TightOS: handles of the kernel in messages between processes.
 */

#pragma once

#include <wtf/ArgumentCoder.h>
#include <wtf/tightos/TightOSHandle.h>

namespace IPC {

template<> struct ArgumentCoder<WTF::TightOSHandle> {
    static void encode(Encoder&, const WTF::TightOSHandle&);
    static void encode(Encoder&, WTF::TightOSHandle&&);
    static std::optional<WTF::TightOSHandle> decode(Decoder&);
};

}
