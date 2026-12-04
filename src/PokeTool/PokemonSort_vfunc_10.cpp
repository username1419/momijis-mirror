// PokeTool::PokemonSort slot +0x28: range-filtered sort. Validates the range
// against the BinLinkerAccessor at +0x109c, then walks every mon of the source
// accessor at +0x14, filters with the predicates at +0x101c and appends the
// surviving indices to +0x18.
//
// Retail span 0x0043f784 (492 bytes).
extern "C"
{
__asm void _ZN8PokeTool11PokemonSort11FilterRangeEjjj()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    IMPORT func_004b3838
    IMPORT _ZNK4gfl22fs17BinLinkerAccessor7GetDataEh
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r0
    mov r8, r2
    mov r9, r1
    ldr r0, [r0, #20]
    cmp r0, #0
    ldrne r0, [sp, #24]
    cmpne r0, r8
    bls |L0043f7e4|
    add r0, r5, #4096
    add r0, r0, #156
    str r0, [sp]
    bl func_004b3838
    lsr r0, r0, #1
    cmp r0, r8
    bls |L0043f7e4|
    ldr r0, [sp]
    mov r1, r9
    bl func_004b3838
    ldr r1, [sp, #24]
    lsr r0, r0, #1
    cmp r1, r0
    bls |L0043f800|
|L0043f7e4|
    add sp, sp, #28
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
|L0043f800|
    add fp, r5, #4096
    mov r0, #0
    str r0, [fp, #24]
|L0043f80c|
    ldr r0, [r5, #20]
    mov r7, #0
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    bls |L0043f958|
|L0043f828|
    ldr r0, [r5, #20]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, r7
    blx r2
    mov r6, r0
    ldr r0, [r5, #20]
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r7
    blx r2
    mov sl, r0
    ldr r0, [sp]
    mov r1, r9
    mov r4, r9
    str r0, [sp, #4]
    bl func_004b3838
    lsr r0, r0, #1
    cmp r0, r8
    bhi |L0043f898|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
    nop
    b |L0043f8ac|
|L0043f898|
    ldr r0, [sp, #4]
    mov r1, r4
    bl _ZNK4gfl22fs17BinLinkerAccessor7GetDataEh
    add r0, r0, r8, lsl #1
    ldrh r0, [r0]
|L0043f8ac|
    orr r1, r6, sl, lsl #10
    cmp r1, r0
    moveq r6, #1
    moveq r4, #0
    bne |L0043f93c|
|L0043f8c0|
    add r0, r5, r4, lsl #3
    add r0, r0, #4096
    ldr r2, [r0, #28]
    cmp r2, #0
    bne |L0043f8e8|
    ldr r1, [r0, #32]
    tst r1, #1
    beq |L0043f914|
    cmp r1, #0
    beq |L0043f914|
|L0043f8e8|
    ldr r0, [r0, #32]
    tst r0, #1
    add r0, r5, r0, asr #1
    beq |L0043f900|
    ldr r1, [r0]
    ldr r2, [r1, r2]
|L0043f900|
    mov r1, r7
    blx r2
    tst r0, r6
    movne r6, #1
    moveq r6, #0
|L0043f914|
    add r4, r4, #1
    cmp r4, #16
    blt |L0043f8c0|
    cmp r6, #0
    beq |L0043f93c|
    ldr r0, [fp, #24]
    add r1, r5, r0, lsl #2
    add r0, r0, #1
    str r0, [fp, #24]
    str r7, [r1, #24]
|L0043f93c|
    ldr r0, [r5, #20]
    add r7, r7, #1
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, r7
    bhi |L0043f828|
|L0043f958|
    ldr r0, [sp, #24]
    add r8, r8, #1
    cmp r0, r8
    bhi |L0043f80c|
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
