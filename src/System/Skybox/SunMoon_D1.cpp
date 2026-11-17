// System::Skybox::SunMoon::~SunMoon @ 0x003fea54 (retail span
// 0x003fea54..0x003fea7c, 40 bytes: 36 bytes of code and the vptr literal at
// 0x003fea78).
//
// Complete destructor (vtable slot 0x00). It restores the vptr 0x0064bac4, calls
// this class's release slot vfunc_3 by name to free the two parts and the seven
// buffers, and tail-calls PartsBase's complete destructor.
//
// Image symbol: _ZN6System6Skybox7SunMoonD1Ev
//
// Lane: asm. Fixed vptr literal 0x0064bac4, and retail wrote the destructor body
// out as calls to the sibling slots; a source definition leaves that to armcc.
//
// C++ equivalent:
//   System::Skybox::SunMoon::~SunMoon()
//   {
//       dwUnk00 = 0x0064bac4;                      // vptr
//       vfunc_3();                                 // release the parts
//       System::Skybox::PartsBase::~PartsBase();
//   }
#include <System/Skybox/SunMoon.h>

extern "C"
{
__asm void _ZN6System6Skybox7SunMoonD1Ev()
{
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    IMPORT _ZN6System6Skybox7SunMoon7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    bl _ZN6System6Skybox7SunMoon7vfunc_3Ev
    mov r0, r4
    pop {r4, lr}
    b _ZN6System6Skybox9PartsBaseD1Ev
    DCD 0x0064bac4
}
}
