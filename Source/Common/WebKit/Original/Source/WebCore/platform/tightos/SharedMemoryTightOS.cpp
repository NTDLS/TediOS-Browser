/*
 * TightOS: SharedMemory over the shared memory of the kernel.
 */

#include "config.h"
#include "SharedMemory.h"

#include <API/SharedMemory.h>
#include <wtf/RefPtr.h>

namespace WebCore {

SharedMemoryHandle::SharedMemoryHandle(const SharedMemoryHandle& other)
    : m_handle(other.m_handle.duplicate())
    , m_size(other.m_size)
{
}

RefPtr<SharedMemory> SharedMemory::allocate(size_t size)
{
    auto handle = TightOSHandle::adopt(::SharedMemory::Create(size));
    if (!handle)
        return nullptr;

    void* data = ::SharedMemory::Map(handle.value());
    if (!data)
        return nullptr;

    RefPtr<SharedMemory> memory = adoptRef(new SharedMemory);
    memory->m_size = size;
    memory->m_data = data;
    memory->m_handle = WTF::move(handle);
    return memory;
}

RefPtr<SharedMemory> SharedMemory::map(Handle&& handle, Protection protection, CopyOnWrite copyOnWrite)
{
    ASSERT_UNUSED(copyOnWrite, copyOnWrite == CopyOnWrite::No);

    // A process on the other side can send any size.
    if (!handle.size() || handle.size() > ::SharedMemory::Size(handle.m_handle.value()))
        return nullptr;

    void* data = ::SharedMemory::Map(handle.m_handle.value(), protection == Protection::ReadOnly ? MEMORYACCESS_READ : MEMORYACCESS_WRITE);
    if (!data)
        return nullptr;

    RefPtr<SharedMemory> memory = adoptRef(new SharedMemory);
    memory->m_size = handle.size();
    memory->m_data = data;
    memory->m_handle = WTF::move(handle.m_handle);
    return memory;
}

SharedMemory::~SharedMemory()
{
    // The kernel takes a mapping away as a whole.
    ::SharedMemory::Unmap(m_data, ::SharedMemory::Size(m_handle.value()));
}

auto SharedMemory::createHandle(Protection) -> std::optional<Handle>
{
    // A handle of TightOS has no access rights of its own: who receives it asks for them when it maps.
    auto copy = m_handle.duplicate();
    if (!copy)
        return std::nullopt;

    return { Handle(WTF::move(copy), m_size) };
}

} // namespace WebCore
