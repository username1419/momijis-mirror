// System::Skybox::Sky::~Sky @ 0x003fd4d4 (retail span 0x003fd4d4..0x003fd4fc, 40 bytes: 36 of
// code plus the vptr pool word).
// Complete object destructor: restores vtable 0x0064ba74, releases the sky's parts through
// vfunc_3 and tail-calls the inherited PartsBase destructor, which restores that vptr and frees
// the rest.
//
// Image symbol: _ZN6System6Skybox3SkyD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the base
// destructor is a `b` tail branch after the frame is popped.

#include <System/Skybox/Sky.h>

extern "C"
{
// C++ shape: vptr store; Sky::vfunc_3(); PartsBase::~PartsBase();
__asm void _ZN6System6Skybox3SkyD1Ev()
{
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    IMPORT _ZN6System6Skybox3Sky7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    bl _ZN6System6Skybox3Sky7vfunc_3Ev
    mov r0, r4
    pop {r4, lr}
    b _ZN6System6Skybox9PartsBaseD1Ev
    DCD 0x0064ba74
}
}
