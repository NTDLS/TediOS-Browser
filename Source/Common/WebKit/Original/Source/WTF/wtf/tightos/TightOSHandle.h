/*
 * TightOS: a handle of the kernel, to shared memory or to one end of a channel. It is closed with the object that has it.
 */

#pragma once

#include <utility>

namespace WTF {

class TightOSHandle {
public:
    TightOSHandle() = default;

    // The object closes it from now on.
    static TightOSHandle adopt(unsigned handle) { return TightOSHandle { handle }; }

    TightOSHandle(TightOSHandle&& other)
        : m_handle(other.leak())
    {
    }

    TightOSHandle& operator=(TightOSHandle&& other)
    {
        if (this != &other) {
            close();
            m_handle = other.leak();
        }
        return *this;
    }

    TightOSHandle(const TightOSHandle&) = delete;
    TightOSHandle& operator=(const TightOSHandle&) = delete;

    ~TightOSHandle() { close(); }

    // Another handle of the same shared memory. Empty for a channel.
    TightOSHandle duplicate() const;

    explicit operator bool() const { return m_handle; }
    unsigned value() const { return m_handle; }

    // The caller closes it from now on.
    [[nodiscard]] unsigned leak() { return std::exchange(m_handle, 0); }

private:
    explicit TightOSHandle(unsigned handle)
        : m_handle(handle)
    {
    }

    void close();

    unsigned m_handle { 0 };
};

} // namespace WTF

using WTF::TightOSHandle;
