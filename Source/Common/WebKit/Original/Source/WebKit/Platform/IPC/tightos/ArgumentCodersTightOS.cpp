/*
 * TightOS: handles of the kernel in messages between processes.
 */

#include "config.h"
#include "ArgumentCodersTightOS.h"

#include "Decoder.h"
#include "Encoder.h"

namespace IPC {

void ArgumentCoder<TightOSHandle>::encode(Encoder& encoder, const TightOSHandle& handle)
{
    encoder.addAttachment(handle.duplicate());
}

void ArgumentCoder<TightOSHandle>::encode(Encoder& encoder, TightOSHandle&& handle)
{
    encoder.addAttachment(WTF::move(handle));
}

std::optional<TightOSHandle> ArgumentCoder<TightOSHandle>::decode(Decoder& decoder)
{
    return decoder.takeLastAttachment();
}

}
