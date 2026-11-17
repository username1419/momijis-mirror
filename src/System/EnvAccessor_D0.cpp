// System::EnvAccessor::~EnvAccessor @ 0x003f6ae0 (retail span
// 0x003f6ae0..0x003f6b00, 32 bytes).
//
// Deleting destructor (vtable slot 0x04). It restores the vptr 0x0064b918,
// destroys the +0x08 controller through the out-of-line sub-object destructor
// func_00374d2c, and then turns that call's return value back into `this` (it
// comes back as this + 8) before tail-calling operator delete.
//
// Image symbol: _ZN6System11EnvAccessorD0Ev
//
// Lane: asm. The vptr is the fixed literal 0x0064b918, the destructor hands
// func_00374d2c an already advanced pointer and later subtracts the same 8 bytes
// from what that call left in r0 - a data flow a C++ destructor cannot spell,
// since a sub-object destructor has no return value.
//
// C++ equivalent:
//   System::EnvAccessor::~EnvAccessor()
//   {
//       m_vptr = 0x0064b918;
//       func_00374d2c(&m_controller);  // +0x08 controller sub-object destructor
//       operator delete(this);
//   }
#include <System/EnvAccessor.h>

extern "C"
{
__asm void _ZN6System11EnvAccessorD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_00374d2c
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #8
    bl func_00374d2c
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
    DCD 0x0064b918
}
}
