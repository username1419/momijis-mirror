// NetAppLib::BattleVideoPlayer::VideoDataManager::vfunc_10 @ 0x004734f0 (retail span
// 0x004734f0..0x0047371c, 556 bytes).
// Primary vtable slot 0x28, the release pass: republishes the vptr at 0x0064dddc, frees the
// two byte pools, the pointer at +0x00119ea0 and the hundred slot records (each with its two
// pointers and four sub-records), then runs the vector destructors over the three member
// arrays and returns the address of the last one it destroyed.
//
// Image symbol: _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager8vfunc_10Ev
//
// Embedded asm: the three member arrays are torn down through __aeabi_vec_dtor with the
// element destructors taken from the literal pool, which the C++ destructors do not emit
// here.

extern "C"
{
// C++ shape: publish the vptr, free the two pools and the pointer list, walk the hundred
// slot records, then destroy the three member vectors.
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager8vfunc_10Ev()
{
    IMPORT _ZdaPv
    IMPORT func_0047258c
    IMPORT func_0015e72c
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    push {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r8, r0
    mov r10, #0
    ldr r0, =0x00119eb0
    ldr r1, =0x0064dddc
    add r4, r8, r0
    str r1, [r8]
    ldr r0, [r4]
    cmp r0, #0
    beq |L473520|
    bl _ZdaPv
    str r10, [r4]
|L473520|
    ldr r0, =0x00119eac
    add r4, r8, r0
    ldr r0, [r4]
    cmp r0, #0
    beq |L47353c|
    bl _ZdaPv
    str r10, [r4]
|L47353c|
    ldr r0, =0x00119ea0
    add r4, r8, r0
    ldr r0, [r4]
    cmp r0, #0
    beq |L473560|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r10, [r4]
|L473560|
    mov r9, #100
    mov r7, #0
|L473568|
    ldr r0, =0x165
    mul r0, r7, r0
    add r0, r8, r0, lsl #5
    adds r6, r0, #8
    beq |L4736c8|
    ldr r0, [r6]
    cmp r0, #0
    beq |L473598|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r10, [r6]
|L473598|
    ldr r0, [r6, #4]
    cmp r0, #0
    beq |L4735b4|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r10, [r6, #4]
|L4735b4|
    mov r4, #0
|L4735b8|
    add r0, r4, r4, lsl #1
    add r0, r6, r0, lsl #4
    add r5, r0, #12
    ldr r0, [r0, #16]
    cmp r0, #0
    beq |L4735e0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r10, [r5, #4]
|L4735e0|
    add r4, r4, #1
    cmp r4, #4
    bcc |L4735b8|
|L4735ec|
    add r7, r7, #1
    cmp r9, r7
    bhi |L473568|
    ldr r0, =0x00116e88
    add r1, r8, r0
    mov r4, r1
    mov r0, r8
    bl func_0047258c
    ldr r0, =0x00119cc4
    add r5, r8, r0
    ldr r0, [r5]
    cmp r0, #0
    beq |L473630|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r10, [r5]
|L473630|
    ldr r0, =0x00119cc8
    add r5, r8, r0
    ldr r0, [r5]
    cmp r0, #0
    beq |L473658|
    bl func_0015e72c
    nop
    nop
    bl _ZdlPv
    str r10, [r5]
|L473658|
    add r0, r4, #0x2c00
    add r0, r0, #0x98
    mov r0, r0
    sub r0, r0, #8
    nop
    mov r0, r0
    sub r4, r0, #0x2000
    sub r0, r0, #0x2800
    ldr r1, =0x003f8a74
    sub r4, r4, #0xc90
    mov r3, #4
    mov r2, #0x24
    sub r0, r0, #0x324
    blx __aeabi_vec_dtor
    ldr r1, =0x00470fd8
    mov r3, #4
    mov r2, #0x30
    add r0, r4, #12
    blx __aeabi_vec_dtor
    ldr r0, =0xffee9178
    ldr r2, =0x00002ca0
    ldr r1, =0x00470f5c
    add r4, r4, r0
    mov r3, #100
    add r0, r4, #8
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
|L4736c8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L4735ec|
}
}
