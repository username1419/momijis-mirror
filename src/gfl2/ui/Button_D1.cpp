// gfl2::ui::Button::~Button @ 0x0034f41c (4-byte retail span,
// 0x0034f41c..0x0034f420, all code). vtable slot 0x04.
//
// Complete-object destructor: Button adds no member of its own, so the whole body
// is a tail branch into Device's complete-object destructor.
//
// Image symbol: _ZN4gfl22ui6ButtonD1Ev
//
// Embedded asm: ~Button is Button's key function (declared first in
// gfl2/ui/Button.h), so a C++ definition would emit _ZTV<Button>, whose bytes
// retail keeps in the raw data tail; a source destructor also emits the complete
// and deleting variants together, while retail splits them across two scatter
// regions (the D0 is src/gfl2/ui/Button_D0.cpp at 0x0034f40c).
//
// C++ equivalent:
//   Button::~Button() {}
#include <gfl2/ui/Button.h>

extern "C"
{
__asm void _ZN4gfl22ui6ButtonD1Ev()
{
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    b _ZN4gfl22ui6DeviceD1Ev
}
}
