// System::Skybox::Cloud::~Cloud (deleting) @ 0x003fd830 (retail span 0x003fd830..0x003fd85c,
// 44 bytes: 40 of code plus the vptr pool word).
// Deleting form: stores vtable 0x0064ba94, releases the cloud's parts through vfunc_3, runs the
// PartsBase destructor and frees the object through operator delete.
//
// Image symbol: _ZN6System6Skybox5CloudD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the deleting form
// ends in a `b _ZdlPv` tail branch after the frame is popped.

#include <System/Skybox/Cloud.h>

extern "C"
{
// C++ shape: vptr store; Cloud::vfunc_3(); PartsBase::~PartsBase(); operator delete(this);
__asm void _ZN6System6Skybox5CloudD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    IMPORT _ZN6System6Skybox5Cloud7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    mov r0, r4
    bl _ZN6System6Skybox5Cloud7vfunc_3Ev
    mov r0, r4
    bl _ZN6System6Skybox9PartsBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064ba94
}
}
