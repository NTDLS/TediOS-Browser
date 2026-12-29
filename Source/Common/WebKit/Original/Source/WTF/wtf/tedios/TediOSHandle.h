/*
 * TediOS: a handle of the kernel, to shared memory or to one end of a channel. It is closed with the object that has it.
 */

#pragma once

#include <utility>

namespace WTF {

class TediOSHandle {
public:
    TediOSHandle() = default;

    // The object closes it from now on.
    static TediOSHandle adopt(unsigned handle) { return TediOSHandle { handle }; }

    TediOSHandle(TediOSHandle&& other)
        : m_handle(other.leak())
    {
    }

    TediOSHandle& operator=(TediOSHandle&& other)
    {
        if (this != &other) {
            close();
            m_handle = other.leak();
        }
        return *this;
    }

    TediOSHandle(const TediOSHandle&) = delete;
    TediOSHandle& operator=(const TediOSHandle&) = delete;

    ~TediOSHandle() { close(); }

    // Another handle of the same shared memory. Empty for a channel.
    TediOSHandle duplicate() const;

    explicit operator bool() const { return m_handle; }
    unsigned value() const { return m_handle; }

    // The caller closes it from now on.
    [[nodiscard]] unsigned leak() { return std::exchange(m_handle, 0); }

private:
    explicit TediOSHandle(unsigned handle)
        : m_handle(handle)
    {
    }

    void close();

    unsigned m_handle { 0 };
};

} // namespace WTF

using WTF::TediOSHandle;
