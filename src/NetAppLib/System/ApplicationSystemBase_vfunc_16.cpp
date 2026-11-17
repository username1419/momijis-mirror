// NetAppLib::System::ApplicationSystemBase::EndProcess @ 0x0047b418 (4-byte
// retail span, 0x0047b418..0x0047b41c, all code).
//
// Empty virtual slot: the base state machine has no per-frame teardown of its
// own, so a subclass that needs one overrides it.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase10EndProcessEv
// (pin record respelled: was _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_16Ev)
#include <NetAppLib/System/ApplicationSystemBase.h>

namespace NetAppLib
{
namespace System
{
    void ApplicationSystemBase::EndProcess()
    {
    }
} // namespace System
} // namespace NetAppLib
