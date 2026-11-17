// Sound::SELevelManager::~SELevelManager @ 0x003bbb48 (retail span 0x003bbb48..0x003bbb6c, 36
// bytes: 32 of code plus the vptr pool word).
// Complete object destructor: stores vtable 0x0064aba0, frees the level records at +0xc with
// operator delete[] and returns `this`.
//
// Image symbol: _ZN5Sound14SELevelManagerD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, so the destructor's
// first store has no C++ source form.

#include <Sound/SELevelManager.h>

extern "C"
{
// C++ shape: vptr store; delete[] m_pLevels0c;
__asm void _ZN5Sound14SELevelManagerD1Ev()
{
    IMPORT _ZdaPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    ldr r0, [r4, #12]
    bl _ZdaPv
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064aba0
}
}
