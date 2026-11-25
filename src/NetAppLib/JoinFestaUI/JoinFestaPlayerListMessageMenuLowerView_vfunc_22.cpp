// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView slot +0x58:
// menu animation state setter -- 0 -> 0, 3 -> 1, 4 -> 2 (one animation key),
// 2 -> 3 (two keys: the record at +0xb4 and the per-entry value picked by the
// list's current index at +0xb0->0x9c) on the animation record at +0xac.
//
// Retail span 0x0046f0c4 (284 bytes).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView17OnLayoutPaneEventEi()
{
    push {r4, r5, r6, lr}
    cmp r1, #0
    vpush {d8}
    beq |L46f12c|
    cmp r1, #2
    beq |L46f180|
    cmp r1, #3
    beq |L46f15c|
    cmp r1, #4
    bne |L46f154|
    ldr r4, [r0, #0xac]
    cmp r4, #0
    beq |L46f154|
    vldr s16, [r0, #0xb4]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq |L46f14c|
|L46f10c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46f14c|
|L46f12c|
    ldr r4, [r0, #0xac]
    cmp r4, #0
    beq |L46f154|
    vldr s16, [r0, #0xb4]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    bne |L46f10c|
|L46f14c|
    str r5, [r4, #4]
    vstr s16, [r4, #8]
|L46f154|
    vpop {d8}
    pop {r4, r5, r6, pc}
|L46f15c|
    ldr r4, [r0, #0xac]
    cmp r4, #0
    beq |L46f154|
    vldr s16, [r0, #0xb4]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq |L46f14c|
    b |L46f10c|
|L46f180|
    ldr r1, [r0, #0xb0]
    ldr r4, [r0, #0xac]
    ldr r1, [r1, #0x9c]
    cmp r1, #3
    movge r1, #0
    cmp r4, #0
    beq |L46f154|
    add r1, r0, r1, lsl #2
    vldr s17, [r0, #0xb4]
    ldr r0, [r4, #4]
    vldr s16, [r1, #0xb8]
    mov r5, #3
    cmn r0, #1
    beq |L46f1cc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L46f1cc|
    str r5, [r4, #4]
    vstr s17, [r4, #8]
    vstr s16, [r4, #12]
    vpop {d8}
    pop {r4, r5, r6, pc}
}
}
