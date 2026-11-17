// gfl2::ui::Gyroscope::~Gyroscope @ 0x0034fb64 (retail span
// 0x0034fb64..0x0034fb74, 16 bytes). vtable slot 0x08.
//
// Deleting destructor: Gyroscope adds nothing to ~Device, so destruction is
// Device's complete-object destructor followed by operator delete, which is the
// sequence an object deleted through a gfl2::ui::Device pointer runs.
//
// Image symbol: _ZN4gfl22ui9Gyroscope7vfunc_2Ev
//
// Lane: asm. Deleting destructor, and ~Gyroscope is Gyroscope's key function
// (declared first in gfl2/ui/Gyroscope.h), so a C++ definition would emit
// _ZTV<Gyroscope> whose bytes retail keeps in the raw data tail, together with
// both destructor variants in one section.
//
// C++ equivalent:
//   Gyroscope::~Gyroscope() {}   // deleting variant: ~Device() then operator delete(this)
#include <gfl2/ui/Gyroscope.h>

extern "C"
{
__asm void _ZN4gfl22ui9Gyroscope7vfunc_2Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    push {r4, lr}
    bl _ZN4gfl22ui6DeviceD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
