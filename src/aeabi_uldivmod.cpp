// __aeabi_uldivmod @ 0x00117224 (688 bytes of code plus the 16-word reciprocal
// table at +0x2b0; retail span 0x2f0).
// Unsigned 64-bit divide + remainder: quotient in r0:r1, remainder in r2:r3
// (AEABI). armlib's hand-written routine: normalise the divisor, take the top
// four bits of the estimate from the reciprocal table below, divide in 32-bit
// steps and fix the remainder up. A C++ definition cannot return the second
// pair of registers, and its own `u64 / u64` would call this very function, so
// the body stays assembly.
//
// C++ equivalent (quotient returned; remainder left in r2:r3):
//     unsigned long long __aeabi_uldivmod(unsigned long long n, unsigned long long d)
//     {
//         return n / d;
//     }
extern "C"
{
__asm void __aeabi_uldivmod(unsigned long long numerator, unsigned long long denominator)
{
    IMPORT thunk_FUN_00108f1c

    push {r4, r5, r6, lr}
    mov r4, r3
    mov r5, r2
    mov r3, r1
    mov r2, r0
    cmp r4, #0
    movne ip, r4
    moveq ip, r5
    clz lr, ip
    add r0, lr, #1
    lsl ip, ip, r0
    rsbnes lr, lr, #63
    rsbeqs lr, lr, #31
    bmi uldiv_117474
    cmp r3, #0
    clzne r1, r3
    clzeq r1, r2
    rsbnes r1, r1, #63
    rsbeqs r1, r1, #31
    subs r6, r1, lr
    bmi uldiv_117488
    rsbpls r0, r6, #4
    bpl uldiv_117494
    sub r0, lr, #32
    cmp r0, #4
    orrle ip, ip, r5, lsr r0
    lsr ip, ip, #28
    add r1, pc, #572
    ldr ip, [r1, ip, lsl #2]
    cmp lr, #31
    subhi lr, lr, #32
    rsb r6, lr, #32
    bhi uldiv_1173ac
    umull r0, r1, ip, r5
    lsl r1, r1, r6
    orr r1, r1, r0, lsr lr
    lsl r0, r0, r6
    rsbs r0, r0, #0
    rsc r1, r1, #0
    umull r0, r1, ip, r1
    add ip, ip, r1
    umull r0, r1, ip, r5
    lsl r1, r1, r6
    orr r1, r1, r0, lsr lr
    lsl r0, r0, r6
    rsbs r0, r0, #0
    rsc r1, r1, #0
    cmp r3, #0
    umull r0, r1, ip, r1
    add ip, ip, r1
    beq uldiv_117310
    umull r0, r1, ip, r5
    lsl r1, r1, r6
    orr r1, r1, r0, lsr lr
    lsl r0, r0, r6
    rsbs r0, r0, #0
    rsc r1, r1, #0
    umull r0, r1, ip, r1
    add ip, ip, r1
uldiv_117310
    umull r1, r0, ip, r2
    mov r1, #0
    umlal r0, r1, ip, r3
    lsr r0, r0, lr
    orr r0, r0, r1, lsl r6
    umull r6, r4, r0, r5
    lsr r1, r1, lr
    mla r4, r1, r5, r4
    subs r2, r2, r6
    sbc r3, r3, r4
    cmp r3, #1
    cmpcc r2, r5
    popcc {r4, r5, r6, pc}
    umull r4, r6, ip, r2
    mov r4, #0
    umlal r6, r4, ip, r3
    mov r3, #0
    rsb ip, lr, #32
    lsr r6, r6, lr
    orr r6, r6, r4, lsl ip
    lsr r4, r4, lr
    umull lr, ip, r6, r5
    adds r0, r0, r6
    adc r1, r1, r4
    sub r2, r2, lr
    cmp r2, r5
    popcc {r4, r5, r6, pc}
    adds r0, r0, #1
    adc r1, r1, #0
    sub r2, r2, r5
    subs ip, r2, r5
    movcs r2, ip
    adcs r0, r0, #0
    adc r1, r1, #0
    subs ip, r2, r5
    movcs r2, ip
    adcs r0, r0, #0
    adc r1, r1, #0
    pop {r4, r5, r6, pc}
uldiv_1173ac
    umull r1, r0, ip, r5
    mov r1, #0
    umlal r0, r1, ip, r4
    lsl r1, r1, r6
    orr r1, r1, r0, lsr lr
    lsl r0, r0, r6
    rsbs r0, r0, #0
    rsc r1, r1, #0
    umull r0, r1, ip, r1
    add ip, ip, r1
    umull r1, r0, ip, r5
    mov r1, #0
    umlal r0, r1, ip, r4
    lsl r1, r1, r6
    orr r1, r1, r0, lsr lr
    lsl r0, r0, r6
    rsbs r0, r0, #0
    rsc r1, r1, #0
    umull r0, r1, ip, r1
    add ip, ip, r1
    sub ip, ip, #1
    umull r1, r0, ip, r2
    mov r1, #0
    umlal r0, r1, ip, r3
    lsr r0, r1, lr
    umull r6, r1, r0, r5
    subs r2, r2, r6
    mla r1, r0, r4, r1
    sbc r3, r3, r1
    cmp r3, r4
    cmpeq r2, r5
    movcc r1, #0
    popcc {r4, r5, r6, pc}
    umull r6, r1, ip, r2
    mov r6, #0
    umlal r1, r6, ip, r3
    mov r1, #0
    lsr r6, r6, lr
    umull lr, ip, r6, r5
    add r0, r0, r6
    subs r2, r2, lr
    mla lr, r6, r4, ip
    sbc r3, r3, lr
    cmp r3, r4
    cmpeq r2, r5
    popcc {r4, r5, r6, pc}
    add r0, r0, #1
    subs r2, r2, r5
    sbc r3, r3, r4
    pop {r4, r5, r6, pc}
uldiv_117474
    push {r2, r3}
    mov r1, #0
    mov r0, #0
    bl thunk_FUN_00108f1c
    pop {r2, r3, r4, r5, r6, pc}
uldiv_117488
    mov r1, #0
    mov r0, #0
    pop {r4, r5, r6, pc}
uldiv_117494
    rsb lr, r6, #32
    mov r0, #0
    mov r1, #0
    lsl r4, r4, r6
    orr r4, r4, r5, lsr lr
    lsl r5, r5, r6
uldiv_1174ac
    subs lr, r2, r5
    sbcs ip, r3, r4
    adc r0, r0, r0
    movcs r3, ip
    movcs r2, lr
    subs r6, r6, #1
    popcc {r4, r5, r6, pc}
    lsrs r4, r4, #1
    rrx r5, r5
    b uldiv_1174ac
    ALIGN 4
    DCD 0xf0f0f0f0
    DCD 0xe38e38e3
    DCD 0xd79435e5
    DCD 0xcccccccc
    DCD 0xc30c30c3
    DCD 0xba2e8ba2
    DCD 0xb21642c8
    DCD 0xaaaaaaaa
    DCD 0xa3d70a3d
    DCD 0x9d89d89d
    DCD 0x97b425ed
    DCD 0x92492492
    DCD 0x8d3dcb08
    DCD 0x88888888
    DCD 0x84210842
    DCD 0x80000000
}
}
