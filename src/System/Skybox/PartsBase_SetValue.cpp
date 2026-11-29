// System::Skybox::PartsBase::SetValue @ 0x003ff2e8 (16-byte retail span,
// 0x003ff2e8..0x003ff2f8).
//
// +0x14 slot of the skybox parts: caches the caller's float in m_fValue14 and
// marks it pending at +0x11. The next vfunc_4 draw of the same object sees the
// flag, pushes m_fValue14 into the part through vtable slot 0x44 and clears it
// (src/System/Skybox/Sky_vfunc_4.cpp; Cloud and SunMoon take the same shape).
//
// Image symbol: _ZN6System6Skybox9PartsBase8SetValueEf
//
// The slot holds this address in five vtables: PartsBase's own and those of the
// four parts that copy its field block (Sky, Cloud, SunMoon, CloudySky).
// ResourceManager and Skybox are separate root classes with destructor slots
// only; include/System/Skybox/PartsBase.h maps the slot.
//
// Lane: asm. From C++ armcc schedules the flag's `mov r1, #1` ahead of the
// float store; retail stores s0 first and verify_function.py reports the swap at
// +0x0. The mangled symbol carries the header's `SetValue(f32)` parameter.
#include <System/Skybox/PartsBase.h>

// C++ equivalent:
//   void PartsBase::SetValue(f32 value)
//   {
//       m_fValue14 = value;
//       m_bDirty11 = true;
//   }
extern "C"
{
__asm void _ZN6System6Skybox9PartsBase8SetValueEf()
{
    vstr s0, [r0, #20]
    mov r1, #1
    strb r1, [r0, #17]
    bx lr
}
}
