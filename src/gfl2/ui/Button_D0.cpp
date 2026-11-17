// gfl2::ui::Button::~Button @ 0x0034f40c (retail span 0x0034f40c..0x0034f41c,
// 16 bytes, all code, no literal pool). vtable slot 0x08.
//
// Deleting destructor: Button adds nothing of its own, so destruction is
// Device's complete-object destructor followed by operator delete, the sequence
// an object deleted through a gfl2::ui::Device pointer runs.
//
// Image symbol: _ZN4gfl22ui6ButtonD0Ev
//
// Lane: asm. ~Button is Button's key function (declared first in
// gfl2/ui/Button.h), so a C++ definition here would emit _ZTV<Button>, whose
// bytes retail keeps in the raw data tail; a source destructor also emits the
// complete and deleting variants together, while retail splits them across two
// scatter regions (the D1 is src/gfl2/ui/Button_D1.cpp at 0x0034f41c).
//
// C++ equivalent:
//   Button::~Button() {}   // deleting variant: ~Device() then operator delete(this)
#include <gfl2/ui/Button.h>

extern "C"
{
__asm void _ZN4gfl22ui6ButtonD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    push {r4, lr}
    bl _ZN4gfl22ui6DeviceD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
