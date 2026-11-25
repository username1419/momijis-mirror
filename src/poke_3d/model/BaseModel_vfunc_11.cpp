// Same as slot 0x28 but resolves the resource node by id first and stores the
// node (or -1) into the selected slot's bit fields.
// Body transcribed from the retail code at 0x0042a0a0 (308 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel14SetAnimationIdEjjj()
{
    IMPORT func_0036a4f0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r2
    uxth r2, r1
    mov r6, r1
    ldr r0, [r0, #36]
    mov r4, r3
    lsr r1, r1, #16
    bl func_0036a4f0
    mov r8, r0
    ldr r0, [r5]
    mov r3, r4
    mov r2, r7
    mov r1, r8
    ldr ip, [r0, #56]
    mov r0, r5
    blx ip
    add r0, r7, r7, lsl #2
    cmp r8, #0
    mvneq r6, #0
    add r0, r5, r0, lsl #2
    tst r4, #1
    strne r6, [r0, #44]
    tst r4, #2
    strne r6, [r0, #48]
    tst r4, #4
    strne r6, [r0, #52]
    tst r4, #8
    strne r6, [r0, #56]
    tst r4, #16
    strne r6, [r0, #60]
    pop {r4, r5, r6, r7, r8, pc}
    cmp r0, #0
    ldrne r1, [r0, #212]
    cmpne r1, #0
    bxeq lr
    push {r4, r5, r6, r7}
    mov r4, #0
    ldr r1, [r0, #204]
    ldr r6, [r1, #12]
    cmp r6, #0
    bls |L0042a1cc|
|L0042a148|
    ldr r2, [r0, #212]
    add r1, r4, r4, lsl #1
    add r1, r1, r4, lsl #3
    ldr r5, [r2, r1, lsl #2]!
    cmp r5, #0
    beq |L0042a1c0|
    ldr r1, [r5, #120]
    add r2, r2, #4
    add ip, r5, #32
    orr r7, r1, #1
    add r1, r5, #44
    str r7, [r5, #120]
    ldr r5, [r2]
    str r5, [ip]
    ldr r5, [r2, #4]
    str r5, [ip, #4]
    ldr r5, [r2, #8]
    str r5, [ip, #8]
    ldr r5, [r2, #12]
    str r5, [r1]
    ldr r5, [r2, #16]
    str r5, [r1, #4]
    ldr r3, [r2, #20]
    str r3, [r1, #8]
    add r1, r2, #24
    ldr r2, [r2, #36]
    ldm r1, {r1, r3, r5}
    str r2, [ip, #36]
    add ip, ip, #24
    stm ip, {r1, r3, r5}
|L0042a1c0|
    add r4, r4, #1
    cmp r4, r6
    bcc |L0042a148|
|L0042a1cc|
    pop {r4, r5, r6, r7}
    bx lr
}
}
