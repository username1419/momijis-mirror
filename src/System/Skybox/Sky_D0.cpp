// System::Skybox::Sky::~Sky @ 0x003fd4a8 (retail span 0x003fd4a8..0x003fd4d4,
// 44 bytes).
//
// Deleting destructor (vtable slot 0x04). It restores the vptr 0x0064ba74, runs
// this class's release slot vfunc_3 to free the three parts, runs PartsBase's
// complete destructor and tail-branches into operator delete.
//
// Image symbol: _ZN6System6Skybox3SkyD0Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064ba74 and the two
// destructor slots are written out by retail as calls to the sibling slots; a
// source definition lets armcc generate that frame instead.
//
// C++ equivalent:
//   System::Skybox::Sky::~Sky()
//   {
//       dwUnk00 = 0x0064ba74;             // vptr
//       vfunc_3();                        // release the parts
//       System::Skybox::PartsBase::~PartsBase();
//       operator delete(this);
//   }
#include <System/Skybox/Sky.h>

extern "C"
{
__asm void _ZN6System6Skybox3SkyD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    IMPORT _ZN6System6Skybox3Sky7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    mov r0, r4
    bl _ZN6System6Skybox3Sky7vfunc_3Ev
    mov r0, r4
    bl _ZN6System6Skybox9PartsBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064ba74
}
}
