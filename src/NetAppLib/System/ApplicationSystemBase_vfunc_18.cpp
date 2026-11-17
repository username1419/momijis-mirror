// NetAppLib::System::ApplicationSystemBase::TeardownProcess @ 0x0047b420
// (4-byte retail span, 0x0047b420..0x0047b424).
// Vtable slot +0x48, the process teardown step of the application state machine:
// retail has no body for it at all, so an application that does not override it
// simply returns. Neighbours +0x3c..+0x44 are the other three process steps and
// slot +0x4c is PostUpdate.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase15TeardownProcessEv
//
// Pin record respelled: was _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_18Ev.
#include <NetAppLib/System/ApplicationSystemBase.h>

namespace NetAppLib
{
namespace System
{
    void ApplicationSystemBase::TeardownProcess() {}
} // namespace System
} // namespace NetAppLib
