// pml::personal::WazaOboeDataCache::~WazaOboeDataCache (complete) @ 0x0031de28
// (100-byte retail span, 0x0031de28..0x0031de8c; the last word is the vptr
// literal 0x006472f8).
// Vtable slot +0x0: walks the entry pointer array at +0x4 up to the count at
// +0x8, destroys each non-null entry through the non-virtual FUN_0031d1b4 and
// frees it, then frees the array itself with operator delete[].
//
// Image symbol: _ZN3pml8personal17WazaOboeDataCacheD1Ev
//
// C++ equivalent:
//   this->vptr = (void*)0x006472f8;
//   for (u32 i = 0; i < *(u32*)(p + 0x8); i++)
//       if (pEntries[i] != NULL)
//           delete func_0031d1b4(pEntries[i]);
//   delete[] *(void**)(p + 0x4);
//
// Embedded asm: retail stores the vtable address as a fixed pool literal (C++
// spells that as a reference to _ZTV), keeps two `nop` halfwords between the
// FUN_0031d1b4 call and operator delete that no source emits, and the
// destructor is the class's key function, so a C++ definition would emit _ZTV
// and place D0 in the same section.
#include <pml/personal/WazaOboeDataCache.h>

extern "C"
{
__asm void _ZN3pml8personal17WazaOboeDataCacheD1Ev()
{
    IMPORT func_0031d1b4
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #80]
    mov r4, #0
    str r0, [r5]
    ldr r0, [r5, #8]
    cmp r0, #0
    bls L_0031de78
L_0031de48
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031de68
    bl func_0031d1b4
    nop
    nop
    bl _ZdlPv
L_0031de68
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031de48
L_0031de78
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, pc}
    DCD 0x006472f8
}
}
