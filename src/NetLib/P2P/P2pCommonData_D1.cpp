// NetLib::P2P::P2pCommonData::~P2pCommonData (complete) @ 0x003e54fc (112-byte
// retail span, 0x003e54fc..0x003e556c, 1 pool word at 0x003e5568).
//
// Complete-object destructor behind vtable slot +0x0: it republishes the vptr and
// walks the four (pObject, pPokeParty) records at +0xc, stride 8, destroying and
// clearing whichever pointer is set. The deleting counterpart is 0x003e5488.
//
// Image symbol: _ZN6NetLib3P2P13P2pCommonDataD1Ev
//
// Lane: the vptr is the literal 0x0064b3e0 (include/NetLib/P2P/P2pCommonData.h
// records the table at 0x0064b3d8) instead of a `_ZTV` reference, and the header
// declares `virtual ~P2pCommonData()` as the first virtual, so a C++ definition
// is the class's key function and emits `_ZTV`, which has no scatter region.
// The +0xc slot is reached through `ldr r1,[r0]; ldr r1,[r1,#4]; blx r1` on a
// pointer no declaration types, and the +0x10 slot is func_00327534
// (~PokeParty in callee_identities.tsv) followed by two `nop` words before
// `bl _ZdlPv`, a schedule no source form produces.
#include <NetLib/P2P/P2pCommonData.h>

extern "C"
{
__asm void _ZN6NetLib3P2P13P2pCommonDataD1Ev()
{
    IMPORT _ZdlPv
    IMPORT func_00327534
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #88]
    mov r7, r4
    str r0, [r6]
L_003e5514
    add r5, r6, r4, lsl #3
    ldr r0, [r5, #12]
    cmp r0, #0
    beq L_003e5534
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #12]
L_003e5534
    ldr r0, [r5, #16]
    cmp r0, #0
    beq L_003e5554
    bl func_00327534
    nop
    nop
    bl _ZdlPv
    str r7, [r5, #16]
L_003e5554
    add r4, r4, #1
    cmp r4, #4
    blt L_003e5514
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0064b3e0
}
}
