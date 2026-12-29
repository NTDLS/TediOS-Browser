/*
 * Copyright (C) 2021-2023 Apple Inc. All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1.  Redistributions of source code must retain the above copyright
 *     notice, this list of conditions and the following disclaimer.
 * 2.  Redistributions in binary form must reproduce the above copyright
 *     notice, this list of conditions and the following disclaimer in the
 *     documentation and/or other materials provided with the distribution.
 *
 * THIS SOFTWARE IS PROVIDED BY APPLE INC. AND ITS CONTRIBUTORS ``AS IS'' AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
 * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
 * DISCLAIMED. IN NO EVENT SHALL APPLE INC. OR ITS CONTRIBUTORS BE LIABLE FOR
 * ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#include "config.h"
#if ENABLE(GPU_PROCESS)
#include "RemoteRenderingBackend.h"

#include "ArgumentCoders.h" // NOLINT
#include "BufferIdentifierSet.h" // NOLINT
#include "Decoder.h" // NOLINT
#include "HandleMessage.h" // NOLINT
#if USE(GRAPHICS_LAYER_WC)
#include "IPCSemaphore.h" // NOLINT
#endif
#include "ImageBufferSetIdentifier.h" // NOLINT
#include "MarkSurfacesAsVolatileRequestIdentifier.h" // NOLINT
#if PLATFORM(COCOA)
#include "PrepareBackingStoreBuffersData.h" // NOLINT
#endif
#include "RemoteDisplayListIdentifier.h" // NOLINT
#include "RemoteDisplayListRecorderIdentifier.h" // NOLINT
#include "RemoteGradientIdentifier.h" // NOLINT
#include "RemoteGraphicsContextIdentifier.h" // NOLINT
#include "RemotePathImplIdentifier.h" // NOLINT
#include "RemoteRenderingBackendMessages.h" // NOLINT
#include "RemoteSerializedImageBufferIdentifier.h" // NOLINT
#include "RemoteSnapshotIdentifier.h" // NOLINT
#include "RemoteSnapshotRecorderIdentifier.h" // NOLINT
#include "RenderingUpdateID.h" // NOLINT
#include "ShapeDetectionIdentifier.h" // NOLINT
#include "SharedPreferencesForWebProcess.h" // NOLINT
#include <WebCore/BarcodeDetectorOptionsInterface.h> // NOLINT
#include <WebCore/BarcodeFormatInterface.h> // NOLINT
#include <WebCore/DestinationColorSpace.h> // NOLINT
#include <WebCore/FaceDetectorOptionsInterface.h> // NOLINT
#include <WebCore/Filter.h> // NOLINT
#include <WebCore/FloatSize.h> // NOLINT
#include <WebCore/Font.h> // NOLINT
#include <WebCore/FontCustomPlatformData.h> // NOLINT
#include <WebCore/FontPlatformData.h> // NOLINT
#include <WebCore/FrameIdentifier.h> // NOLINT
#include <WebCore/Gradient.h> // NOLINT
#include <WebCore/ImageBufferFormat.h> // NOLINT
#include <WebCore/ImageBufferResourceLimits.h> // NOLINT
#include <WebCore/PathImpl.h> // NOLINT
#include <WebCore/RenderingMode.h> // NOLINT
#include <WebCore/RenderingResourceIdentifier.h> // NOLINT
#include <WebCore/ShareableBitmapHandle.h> // NOLINT
#include <optional> // NOLINT
#include <utility> // NOLINT
#include <wtf/OptionSet.h> // NOLINT
#include <wtf/Ref.h> // NOLINT
#include <wtf/Vector.h> // NOLINT

#if ENABLE(IPC_TESTING_API)
#include "JSIPCBinding.h"
#endif

namespace WebKit {

void RemoteRenderingBackend::didReceiveStreamMessage(IPC::StreamServerConnection& connection, IPC::Decoder& decoder)
{
    auto sharedPreferences = sharedPreferencesForWebProcess();
    UNUSED_VARIABLE(sharedPreferences);
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CreateImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CreateImageBuffer>(connection, decoder, this, &RemoteRenderingBackend::createImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseImageBuffer>(connection, decoder, this, &RemoteRenderingBackend::releaseImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CreateDisplayListRecorder::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CreateDisplayListRecorder>(connection, decoder, this, &RemoteRenderingBackend::createDisplayListRecorder);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::SinkDisplayListRecorderIntoDisplayList::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::SinkDisplayListRecorderIntoDisplayList>(connection, decoder, this, &RemoteRenderingBackend::sinkDisplayListRecorderIntoDisplayList);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseDisplayList::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseDisplayList>(connection, decoder, this, &RemoteRenderingBackend::releaseDisplayList);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::GetImageBufferResourceLimitsForTesting::name()) {
        IPC::handleMessageAsync<Messages::RemoteRenderingBackend::GetImageBufferResourceLimitsForTesting>(connection, decoder, this, &RemoteRenderingBackend::getImageBufferResourceLimitsForTesting);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::DestroyGetPixelBufferSharedMemory::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::DestroyGetPixelBufferSharedMemory>(connection, decoder, this, &RemoteRenderingBackend::destroyGetPixelBufferSharedMemory);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CacheNativeImage::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CacheNativeImage>(connection, decoder, this, &RemoteRenderingBackend::cacheNativeImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CacheNativeImageFromSharedNativeImage::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CacheNativeImageFromSharedNativeImage>(connection, decoder, this, &RemoteRenderingBackend::cacheNativeImageFromSharedNativeImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseNativeImage::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseNativeImage>(connection, decoder, this, &RemoteRenderingBackend::releaseNativeImage);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CachePathImpl::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CachePathImpl>(connection, decoder, this, &RemoteRenderingBackend::cachePathImpl);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleasePathImpl::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleasePathImpl>(connection, decoder, this, &RemoteRenderingBackend::releasePathImpl);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CacheFont::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CacheFont>(connection, decoder, this, &RemoteRenderingBackend::cacheFont);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseFont::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseFont>(connection, decoder, this, &RemoteRenderingBackend::releaseFont);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CacheFontCustomPlatformData::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CacheFontCustomPlatformData>(connection, decoder, this, &RemoteRenderingBackend::cacheFontCustomPlatformData);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseFontCustomPlatformData::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseFontCustomPlatformData>(connection, decoder, this, &RemoteRenderingBackend::releaseFontCustomPlatformData);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CacheGradient::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CacheGradient>(connection, decoder, this, &RemoteRenderingBackend::cacheGradient);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseGradient::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseGradient>(connection, decoder, this, &RemoteRenderingBackend::releaseGradient);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CacheFilter::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CacheFilter>(connection, decoder, this, &RemoteRenderingBackend::cacheFilter);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseFilter::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseFilter>(connection, decoder, this, &RemoteRenderingBackend::releaseFilter);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseMemory::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseMemory>(connection, decoder, this, &RemoteRenderingBackend::releaseMemory);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CreateImageBufferSet::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CreateImageBufferSet>(connection, decoder, this, &RemoteRenderingBackend::createImageBufferSet);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseImageBufferSet::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseImageBufferSet>(connection, decoder, this, &RemoteRenderingBackend::releaseImageBufferSet);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::RemoteRenderingBackend::PrepareImageBufferSetsForDisplay::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::PrepareImageBufferSetsForDisplay>(connection, decoder, this, &RemoteRenderingBackend::prepareImageBufferSetsForDisplay);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteRenderingBackend::MarkSurfacesVolatile::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::MarkSurfacesVolatile>(connection, decoder, this, &RemoteRenderingBackend::markSurfacesVolatile);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::FinalizeRenderingUpdate::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::FinalizeRenderingUpdate>(connection, decoder, this, &RemoteRenderingBackend::finalizeRenderingUpdate);
        return;
    }
#if USE(GRAPHICS_LAYER_WC)
    if (decoder.messageName() == Messages::RemoteRenderingBackend::Flush::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::Flush>(connection, decoder, this, &RemoteRenderingBackend::flush);
        return;
    }
#endif
    if (decoder.messageName() == Messages::RemoteRenderingBackend::MoveToSerializedBuffer::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::MoveToSerializedBuffer>(connection, decoder, this, &RemoteRenderingBackend::moveToSerializedBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::MoveToImageBuffer::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::MoveToImageBuffer>(connection, decoder, this, &RemoteRenderingBackend::moveToImageBuffer);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CreateSnapshotRecorder::name()) {
        IPC::handleMessage<Messages::RemoteRenderingBackend::CreateSnapshotRecorder>(connection, decoder, this, &RemoteRenderingBackend::createSnapshotRecorder);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::SinkSnapshotRecorderIntoSnapshotFrame::name()) {
        IPC::handleMessageAsync<Messages::RemoteRenderingBackend::SinkSnapshotRecorderIntoSnapshotFrame>(connection, decoder, this, &RemoteRenderingBackend::sinkSnapshotRecorderIntoSnapshotFrame);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CreateBarcodeDetector::name()) {
        if (!(sharedPreferences && sharedPreferences->shapeDetection)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteRenderingBackend::CreateBarcodeDetector>(connection, decoder, this, &RemoteRenderingBackend::createBarcodeDetector);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseBarcodeDetector::name()) {
        if (!(sharedPreferences && sharedPreferences->shapeDetection)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseBarcodeDetector>(connection, decoder, this, &RemoteRenderingBackend::releaseBarcodeDetector);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::SupportedBarcodeDetectorBarcodeFormats::name()) {
        if (!(sharedPreferences && sharedPreferences->shapeDetection)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessageAsync<Messages::RemoteRenderingBackend::SupportedBarcodeDetectorBarcodeFormats>(connection, decoder, this, &RemoteRenderingBackend::supportedBarcodeDetectorBarcodeFormats);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CreateFaceDetector::name()) {
        if (!(sharedPreferences && sharedPreferences->shapeDetection)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteRenderingBackend::CreateFaceDetector>(connection, decoder, this, &RemoteRenderingBackend::createFaceDetector);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseFaceDetector::name()) {
        if (!(sharedPreferences && sharedPreferences->shapeDetection)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseFaceDetector>(connection, decoder, this, &RemoteRenderingBackend::releaseFaceDetector);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::CreateTextDetector::name()) {
        if (!(sharedPreferences && sharedPreferences->shapeDetection)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteRenderingBackend::CreateTextDetector>(connection, decoder, this, &RemoteRenderingBackend::createTextDetector);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::ReleaseTextDetector::name()) {
        if (!(sharedPreferences && sharedPreferences->shapeDetection)) {
            RELEASE_LOG_ERROR(IPC, "Message %s received by a disabled message endpoint", IPC::description(decoder.messageName()).characters());
            decoder.markInvalid();
            return;
        }
        IPC::handleMessage<Messages::RemoteRenderingBackend::ReleaseTextDetector>(connection, decoder, this, &RemoteRenderingBackend::releaseTextDetector);
        return;
    }
    if (decoder.messageName() == Messages::RemoteRenderingBackend::NativeImageBitmap::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteRenderingBackend::NativeImageBitmap>(connection, decoder, this, &RemoteRenderingBackend::nativeImageBitmap);
        return;
    }
#if PLATFORM(COCOA)
    if (decoder.messageName() == Messages::RemoteRenderingBackend::PrepareImageBufferSetsForDisplaySync::name()) {
        IPC::handleMessageSynchronous<Messages::RemoteRenderingBackend::PrepareImageBufferSetsForDisplaySync>(connection, decoder, this, &RemoteRenderingBackend::prepareImageBufferSetsForDisplaySync);
        return;
    }
#endif
    RELEASE_LOG_ERROR(IPC, "Unhandled stream message %s to %" PRIu64, IPC::description(decoder.messageName()).characters(), decoder.destinationID());
    decoder.markInvalid();
}

} // namespace WebKit

#if ENABLE(IPC_TESTING_API)

namespace IPC {

template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CreateImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CreateImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CreateDisplayListRecorder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CreateDisplayListRecorder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_SinkDisplayListRecorderIntoDisplayList>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::SinkDisplayListRecorderIntoDisplayList::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseDisplayList>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseDisplayList::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_GetImageBufferResourceLimitsForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::GetImageBufferResourceLimitsForTesting::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteRenderingBackend_GetImageBufferResourceLimitsForTesting>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::GetImageBufferResourceLimitsForTesting::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_DestroyGetPixelBufferSharedMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::DestroyGetPixelBufferSharedMemory::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_NativeImageBitmap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::NativeImageBitmap::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteRenderingBackend_NativeImageBitmap>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::NativeImageBitmap::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CacheNativeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CacheNativeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CacheNativeImageFromSharedNativeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CacheNativeImageFromSharedNativeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseNativeImage>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseNativeImage::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CachePathImpl>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CachePathImpl::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleasePathImpl>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleasePathImpl::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CacheFont>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CacheFont::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseFont>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseFont::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CacheFontCustomPlatformData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CacheFontCustomPlatformData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseFontCustomPlatformData>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseFontCustomPlatformData::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CacheGradient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CacheGradient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseGradient>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseGradient::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CacheFilter>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CacheFilter::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseFilter>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseFilter::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseMemory>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseMemory::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CreateImageBufferSet>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CreateImageBufferSet::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseImageBufferSet>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseImageBufferSet::Arguments>(globalObject, decoder);
}
#if PLATFORM(COCOA)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_PrepareImageBufferSetsForDisplay>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::PrepareImageBufferSetsForDisplay::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_PrepareImageBufferSetsForDisplaySync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::PrepareImageBufferSetsForDisplaySync::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteRenderingBackend_PrepareImageBufferSetsForDisplaySync>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::PrepareImageBufferSetsForDisplaySync::ReplyArguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_MarkSurfacesVolatile>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::MarkSurfacesVolatile::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_FinalizeRenderingUpdate>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::FinalizeRenderingUpdate::Arguments>(globalObject, decoder);
}
#if USE(GRAPHICS_LAYER_WC)
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_Flush>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::Flush::Arguments>(globalObject, decoder);
}
#endif
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_MoveToSerializedBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::MoveToSerializedBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_MoveToImageBuffer>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::MoveToImageBuffer::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CreateSnapshotRecorder>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CreateSnapshotRecorder::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_SinkSnapshotRecorderIntoSnapshotFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::SinkSnapshotRecorderIntoSnapshotFrame::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteRenderingBackend_SinkSnapshotRecorderIntoSnapshotFrame>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::SinkSnapshotRecorderIntoSnapshotFrame::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CreateBarcodeDetector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CreateBarcodeDetector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseBarcodeDetector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseBarcodeDetector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_SupportedBarcodeDetectorBarcodeFormats>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::SupportedBarcodeDetectorBarcodeFormats::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessageReply<MessageName::RemoteRenderingBackend_SupportedBarcodeDetectorBarcodeFormats>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::SupportedBarcodeDetectorBarcodeFormats::ReplyArguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CreateFaceDetector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CreateFaceDetector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseFaceDetector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseFaceDetector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_CreateTextDetector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::CreateTextDetector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_ReleaseTextDetector>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::ReleaseTextDetector::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_GetImageBufferResourceLimitsForTestingReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::GetImageBufferResourceLimitsForTestingReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_SinkSnapshotRecorderIntoSnapshotFrameReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::SinkSnapshotRecorderIntoSnapshotFrameReply::Arguments>(globalObject, decoder);
}
template<> std::optional<JSC::JSValue> jsValueForDecodedMessage<MessageName::RemoteRenderingBackend_SupportedBarcodeDetectorBarcodeFormatsReply>(JSC::JSGlobalObject* globalObject, Decoder& decoder)
{
    return jsValueForDecodedArguments<Messages::RemoteRenderingBackend::SupportedBarcodeDetectorBarcodeFormatsReply::Arguments>(globalObject, decoder);
}

}

#endif


#endif // ENABLE(GPU_PROCESS)
