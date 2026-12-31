/*
 * TightOS does not load code into a running process from a path, which only an injected bundle of another application would need.
 */
#include "config.h"
#include "Module.h"

namespace WebKit {

bool Module::load()
{
    return false;
}

void Module::unload()
{
}

void* Module::platformFunctionPointer(const char*) const
{
    return nullptr;
}

} // namespace WebKit
