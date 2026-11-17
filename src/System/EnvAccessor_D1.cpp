// System::EnvAccessor::~EnvAccessor @ 0x003f6b00 (28-byte retail span,
// 0x003f6b00..0x003f6b1c).
// The complete-object destructor: restores the vptr at +0x00 and destroys the
// gfl2::animation::DrawEnvAnimationController at +0x08 through its out-of-line
// sub-object destructor, then returns the object.
//
// Image symbol: _ZN6System11EnvAccessorD1Ev
//
// Lane: asm, destructor pair with a fixed vptr literal. Retail stores the pool
// word 0x0064b918 through the pre-indexed `str r1, [r0], #8` that also advances
// the this pointer for the member destructor call; a C++ definition emits D1 and
// D0 together and references `_ZTV` rather than the fixed word.
//
// C++ equivalent:
//   EnvAccessor::~EnvAccessor()
//   {
//       m_vptr = &vtbl;              // 0x0064b918
//       func_00374d2c(&m_controller08);
//   }
#include <System/EnvAccessor.h>

extern "C"
{
__asm void _ZN6System11EnvAccessorD1Ev()
{
    IMPORT func_00374d2c
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #8
    bl func_00374d2c
    sub r0, r0, #8
    pop {r4, pc}
    DCD 0x0064b918
}
}
