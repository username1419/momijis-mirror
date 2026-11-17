// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence slot
// +0x24 (vfunc_9): step the BOSS request state machine (0 register the
// listener and app heap, 1 start the immediate task, 3/4 retire the body
// object, 5 unregister). Returns 1 once the request finished, 0 otherwise.
//
// Retail span 0x00470bcc (316 bytes; the switch table at +0x20).
extern "C"
{
__asm void _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence7vfunc_9Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bc84
    IMPORT func_0041bdcc
    IMPORT func_004766ac
    IMPORT func_0041bedc
    IMPORT func_0041c110
    IMPORT func_0041bcc8
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, #5
    ldr r0, [r0, #0x1c]
    mov r5, #0
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b |L470d00|
    DCD 0x00470c04
    DCD 0x00470c40
    DCD 0x00470d00
    DCD 0x00470c90
    DCD 0x00470cb0
    DCD 0x00470cd0
|L470c04|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldr r1, [r4, #0x20]
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bl func_0041bc84
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    mov r1, r4
    nop
    bl func_0041bdcc
    mov r0, #1
    str r0, [r4, #0x1c]
    b |L470d00|
|L470c40|
    mov r0, #0
    str r0, [r4, #0x2c]
    mov r0, #0
    mov r6, r0
    nop
    bl func_004766ac
    mov r7, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    mov r3, #0
    mov r2, r7
    mov r1, #0x11
    str r6, [sp]
    bl func_0041bedc
    and r0, r0, #0x80000000
    cmp r0, #0
    movge r0, #2
    movlt r0, #4
    str r0, [r4, #0x1c]
    b |L470d00|
|L470c90|
    ldr r0, [r4, #0x24]
    cmp r0, #0
    beq |L470cc8|
    ldr r1, [r0]
    ldr r2, [r1]
    ldrsb r1, [r4, #0x30]
    blx r2
    b |L470cc8|
|L470cb0|
    ldr r0, [r4, #0x24]
    cmp r0, #0
    beq |L470cc8|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L470cc8|
    str r6, [r4, #0x1c]
    b |L470d00|
|L470cd0|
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
|L470d00|
    mov r0, r5
    pop {r3, r4, r5, r6, r7, pc}
}
}
