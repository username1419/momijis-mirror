// NetAppLib::System::ApplicationSystemBase::CanStart @ 0x0047b434 (8-byte
// retail span, 0x0047b434..0x0047b43c, all code).
//
// Reports that the base state machine may start: the default slot always says
// yes and subclasses narrow it. The return type is not part of the mangled
// name, so the slot keeps its `...8vfunc_23Ev` pin while returning bool.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase8CanStartEv
// (pin record respelled: was _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_23Ev)
#include <NetAppLib/System/ApplicationSystemBase.h>

namespace NetAppLib
{
namespace System
{
    bool ApplicationSystemBase::CanStart()
    {
        return true;
    }
} // namespace System
} // namespace NetAppLib
