// System::CTR::RegionNameCache::~RegionNameCache @ 0x003f9810 (retail span
// 0x003f9810..0x003f985c, 76 bytes: 72 of code plus the vptr pool word).
// Complete object destructor: restores vtable 0x0064ba20, frees the two name arrays at +0x88 and
// +0x8c with operator delete[] and clears the count at +0x90.
//
// Image symbol: _ZN6System3CTR15RegionNameCacheD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, so the destructor's
// first store has no C++ source form.

#include <System/CTR/RegionNameCache.h>

extern "C"
{
// C++ shape: vptr store; delete[] m_pNames88, cleared; delete[] m_pNames8c, cleared;
// m_nCount90 = 0;
__asm void _ZN6System3CTR15RegionNameCacheD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #56]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_003f9838
    bl _ZdaPv
    str r5, [r4, #136]
L_003f9838
    ldr r0, [r4, #140]
    cmp r0, #0
    beq L_003f984c
    bl _ZdaPv
    str r5, [r4, #140]
L_003f984c
    mov r0, r4
    str r5, [r4, #144]
    pop {r4, r5, r6, pc}
    DCD 0x0064ba20
}
}
