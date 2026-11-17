// App::Resort::ResortDataManager::~ResortDataManager (deleting) @ 0x002df304 (retail span
// 0x002df304..0x002df340, 60 bytes: code plus the two literal pool words at 0x002df338), vtable
// slot 0x4.
// Publishes the vtable, runs Destroy() (0x002df168), destructs the 4-byte-element array at +0x28
// through __aeabi_vec_dtor and then frees the object through _ZdlPv.
//
// Image symbol: _ZN3App6Resort17ResortDataManagerD0Ev
//
// Embedded asm: the vtable pointer and the array's element destructor are fixed pool literals instead
// of relocatable references, and the vector-destructor call takes them in r1/r3.
//
// C++ shape: ~ResortDataManager() { Destroy(); }   // deleting form

#include <App/Resort/ResortDataManager.h>

extern "C"
{
__asm void _ZN3App6Resort17ResortDataManagerD0Ev()
{
    IMPORT func_002df168
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdlPv
    ldr r1, [pc, #44]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_002df168
    mov r3, #4
    ldr r1, [pc, #24]
    mov r2, r3
    add r0, r4, #40
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645f60
    DCD 0x003496ac
}
}
