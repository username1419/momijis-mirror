// System::Skybox::ResourceManager::~ResourceManager @ 0x003fd324 (retail span
// 0x003fd324..0x003fd358, 52 bytes: 44 of code plus the vptr and element destructor pool words).
// Complete object destructor: restores vtable 0x0064ba64 and destroys the single resource object
// at +0x18 through the array destructor helper, whose element destructor is 0x003496ac.
//
// Image symbol: _ZN6System6Skybox15ResourceManagerD1Ev
//
// Embedded asm: the vptr and the element destructor are fixed pool literals with no relocatable
// _ZTV or symbol reference, and the helper is reached by `blx __aeabi_vec_dtor`.

#include <System/Skybox/ResourceManager.h>

extern "C"
{
// C++ shape: vptr store; destroy the one element at +0x18.
__asm void _ZN6System6Skybox15ResourceManagerD1Ev()
{
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    ldr r1, [pc, #28]
    mov r3, #1
    str r0, [r4]
    mov r2, #4
    add r0, r4, #24
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064ba64
    DCD 0x003496ac
}
}
