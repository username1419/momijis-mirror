// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence, secondary
// vtable (0x0064ddbc) slot +0xc @ 0x004d0f54 (retail span 0x004d0f54..0x004d1028,
// 212 bytes).
// Adjusted copy of vfunc_10 with `this` pointing at the +8 subobject, so the two
// fields move from +0x28/+0x24 to +0x20/+0x1c. The state at +0x28 cancels the boss
// task, waits for the boss thread to stop, releases the listener and then removes
// the listener and the app heap; it returns 1 once that teardown is complete and 0
// while a step is still pending.
//
// Image symbol: _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence12UpdateCancelEv
//
// Embedded asm: adjustor thunk; the body is the +8-adjusted copy and cannot be
// written in C++ without emitting the primary object's symbol.
//
// C++ shape: same body as vfunc_10 with every member offset shifted by 8.
extern "C"
{
__asm void _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence12UpdateCancelEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bf9c
    IMPORT func_004bf8b0
    IMPORT func_0041c110
    IMPORT func_0041bcc8
    push {r4, r5, r6, lr}
    sub r4, r0, #8
    ldr r0, [r0, #0x20]
    mov r5, #0
    cmp r0, #0
    beq |L4d0f88|
    cmp r0, #1
    beq |L4d0fa8|
    cmp r0, #2
    beq |L4d0fcc|
    cmp r0, #3
    bne |L4d1020|
    b |L4d0ff0|
|L4d0f88|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    nop
    nop
    bl func_0041bf9c
    mov r0, #1
    str r0, [r4, #0x28]
    b |L4d1020|
|L4d0fa8|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf8b0
    cmp r0, #0
    moveq r0, #2
    bne |L4d1020|
    b |L4d0fe8|
|L4d0fcc|
    ldr r0, [r4, #0x24]
    cmp r0, #0
    beq |L4d0fe4|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
|L4d0fe4|
    mov r0, #3
|L4d0fe8|
    str r0, [r4, #0x28]
    b |L4d1020|
|L4d0ff0|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    mov r1, r4
    nop
    bl func_0041c110
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    nop
    nop
    bl func_0041bcc8
    mov r5, #1
|L4d1020|
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
