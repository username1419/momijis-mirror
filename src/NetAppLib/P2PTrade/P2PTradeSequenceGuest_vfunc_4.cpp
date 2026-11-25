// C++: void vfunc_4(CoreParam *param, u8 slot, u32 extra)
// Stores the offered pokemon (mons no, form no, serialized core) and moves
// the sequence to step 1.
//
// Retail span 0x00480748 (148 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest10BeginTradeEP9CoreParamij()
{
    IMPORT func_0047ed44
    IMPORT func_0047ed88
    IMPORT func_004adf64
    IMPORT func_004ae798
    IMPORT func_004af638
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r6, r3
    mov r4, r0
    bl func_0047ed44
    cmp r0, #0
    beq |L0048077c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0048077c|
    cmp r5, #255
    movne r0, #1
    moveq r0, #0
    add r1, r4, #396
    strb r0, [r4, #392]
    mov r0, r7
    stm r1, {r5, r6}
    bl func_004af638
    ldr r1, [pc, #48]
    strh r0, [r1, r4]
    mov r0, r7
    bl func_004adf64
    ldr r1, [pc, #36]
    strb r0, [r1, r4]
    add r1, r4, #4096
    add r1, r1, #456
    mov r0, r7
    bl func_004ae798
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b func_0047ed88
    DCD 0x000012ec
    DCD 0x000012ee
}
}
