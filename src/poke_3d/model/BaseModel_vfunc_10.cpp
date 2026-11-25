// Sets the animation-bit fields of one slot to -1 for every bit requested.
// Body transcribed from the retail code at 0x0042a7cc (100 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel14ClearAnimationEjj()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r2
    mov r3, r2
    mov r6, r1
    ldr ip, [r0, #56]
    mov r2, r1
    mov r1, #0
    mov r0, r5
    blx ip
    add r0, r6, r6, lsl #2
    tst r4, #1
    add r0, r5, r0, lsl #2
    mvn r1, #0
    strne r1, [r0, #44]
    tst r4, #2
    strne r1, [r0, #48]
    tst r4, #4
    strne r1, [r0, #52]
    tst r4, #8
    strne r1, [r0, #56]
    tst r4, #16
    strne r1, [r0, #60]
    pop {r4, r5, r6, pc}
}
}
