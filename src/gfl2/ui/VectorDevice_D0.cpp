// gfl2::ui::VectorDevice::~VectorDevice @ 0x0034dad8 (16-byte retail span,
// 0x0034dad8..0x0034dae8).
//
// Deleting destructor slot 0x08. VectorDevice adds one member (the implementer
// pointer at +0x48) that needs no release, so destruction is Device's
// complete-object destructor followed by operator delete, which is the sequence
// an object deleted through a gfl2::ui::Device pointer runs.
//
// Image symbol: _ZN4gfl22ui12VectorDeviceD0Ev
//
// Lane: asm. A C++ destructor definition emits both the complete-object and the
// deleting variant in one compiled section, and because ~VectorDevice is the
// first virtual declared in gfl2/ui/VectorDevice.h it also emits
// _ZTV<VectorDevice>, which has no scatter region. Retail's D0 is only the base
// call plus `b _ZdlPv`.
//
// C++ equivalent:
//   VectorDevice::~VectorDevice() {}   // deleting variant: ~Device() then operator delete(this)
extern "C"
{
__asm void _ZN4gfl22ui12VectorDeviceD0Ev()
{
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl22ui6DeviceD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
