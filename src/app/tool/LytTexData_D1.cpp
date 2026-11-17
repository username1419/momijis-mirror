// app::tool::LytTexData::~LytTexData, complete-object variant @ 0x002f03d0
// (84-byte retail span, 0x002f03d0..0x002f0424).
// Tears the texture holder down: releases the pointer at +0x20 through
// gfl2::heap::GflHeapFreeMemoryBlock and clears +0x20, the word at +0x30 and the
// byte at +0x4, then, when the byte at +0x1c is 1, deletes the texture described
// at +0x8 (func_0029fa04, DeleteTexture per callee_identities.tsv) and clears
// that flag.
//
// Image symbol: _ZN3app4tool10LytTexDataD1Ev
//
// Lane: asm. Retail stores the vptr literal 0x00646774 (the class table at
// 0x0064676c plus 8) where C++ stores a reference to
// _ZTVN3app4tool10LytTexDataE, and ~LytTexData is the first virtual declared in
// include/app/tool/LytTexData.h, so a C++ definition is the key function: it would
// place _ZTV in this TU, which has no scatter region, besides emitting the
// deleting variant retail keeps at 0x002f0378.
#include <app/tool/LytTexData.h>

extern "C"
{
__asm void _ZN3app4tool10LytTexDataD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0029fa04
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x00646774
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #0x20]
    cmp r0, #0
    beq L_2f03f8
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #0x20]
L_2f03f8
    str r5, [r4, #0x30]
    strb r5, [r4, #4]
    ldrb r0, [r4, #0x1c]
    cmp r0, #1
    bne L_2f0418
    add r0, r4, #8
    bl func_0029fa04
    strb r5, [r4, #0x1c]
L_2f0418
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
