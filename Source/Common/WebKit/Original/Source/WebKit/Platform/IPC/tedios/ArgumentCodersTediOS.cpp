/*
 * TediOS: handles of the kernel in messages between processes.
 */

#include "config.h"
#include "ArgumentCodersTediOS.h"

#include "Decoder.h"
#include "Encoder.h"

namespace IPC {

void ArgumentCoder<TediOSHandle>::encode(Encoder& encoder, const TediOSHandle& handle)
{
    encoder.addAttachment(handle.duplicate());
}

void ArgumentCoder<TediOSHandle>::encode(Encoder& encoder, TediOSHandle&& handle)
{
    encoder.addAttachment(WTF::move(handle));
}

std::optional<TediOSHandle> ArgumentCoder<TediOSHandle>::decode(Decoder& decoder)
{
    return decoder.takeLastAttachment();
}

}
