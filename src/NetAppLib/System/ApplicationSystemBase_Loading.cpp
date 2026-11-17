// NetAppLib::System::ApplicationSystemBase::Loading @ 0x0047bef8 (retail span
// 0x0047bef8..0x0047c1b8, 704 bytes).
//
// Pumps the load state machine: the state byte at +0x34 selects one of six
// steps that bring up the rendering managers, wait for the resource manager and
// the message menu, and then start the process, reporting through the return
// value whether the application is still loading.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv
//
// Lane: asm. The state dispatch is a six-entry literal-pool jump table that
// armcc only emits for its own case layout, and every arm leaves through a
// different virtual slot of members whose classes are not declared in this tree
// (slots +0x2c,+0x30,+0x34,+0x38,+0x3c,+0x44,+0x48,+0x4c,+0x50,+0x54,+0x5c of
// this class and of the frame procedure at +0x38). The span also interleaves
// the state stores with the calls in retail's order.

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv()
{
    IMPORT func_002d41ac
    IMPORT func_002fdb2c
    IMPORT func_003130d8
    IMPORT func_00315674
    IMPORT func_0040037c
    IMPORT func_004791c4
    IMPORT func_004791e8
    IMPORT func_0047a180
    IMPORT func_0047a2f0
    IMPORT func_0047ac24
    IMPORT func_004aa714
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #44]
    cmp r0, #0
    blne func_00315674
    ldrb r0, [r4, #52]
    mov r7, #1
    mov r8, #2
    cmp r0, #6
    add r6, r7, #1000
    ldrcc pc, [pc, r0, lsl #2]
    b |L0047c1ac|
    DCD 0x0047bf44
    DCD 0x0047bfc8
    DCD 0x0047bff0
    DCD 0x0047c018
    DCD 0x0047c080
    DCD 0x0047c0f8
    ldr r0, [r4, #68]
    mov r5, #0
    cmp r0, #0
    bls |L0047bf74|
|L0047bf54|
    ldr r0, [r4, #24]
    add r1, r5, r5, lsl #2
    add r0, r0, r1, lsl #6
    bl func_003130d8
    ldr r0, [r4, #68]
    add r5, r5, #1
    cmp r0, r5
    bhi |L0047bf54|
|L0047bf74|
    cmp r0, #0
    mov r6, #1
    mov r5, #0
    bls |L0047bfb4|
|L0047bf84|
    ldr r0, [r4, #24]
    add r1, r5, r5, lsl #2
    add r0, r0, r1, lsl #6
    bl func_004aa714
    cmp r0, #0
    ldr r0, [r4, #68]
    moveq r6, #0
    add r5, r5, #1
    cmp r0, r5
    bhi |L0047bf84|
    cmp r6, #0
    beq |L0047c1ac|
|L0047bfb4|
    ldr r0, [r4, #40]
    cmp r0, #0
    strbne r7, [r4, #52]
    bne |L0047c1ac|
    b |L0047bfe8|
    ldr r0, [r4, #40]
    bl func_004791c4
    ldr r0, [r4, #40]
    nop
    bl func_004791e8
    cmp r0, #0
    nop
    beq |L0047c1ac|
|L0047bfe8|
    strb r8, [r4, #52]
    b |L0047c1ac|
    ldr r0, [r4, #48]
    mov r5, #3
    cmp r0, #0
    beq |L0047c010|
    bl func_002fdb2c
    cmp r0, #0
    nop
    beq |L0047c1ac|
|L0047c010|
    strb r5, [r4, #52]
    b |L0047c1ac|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047c068|
    mov r5, #255
    str r7, [sp]
    str r5, [sp, #8]
    str r7, [sp, #4]
    ldr r0, [r4, #12]
    mov r3, #0
    mov r2, #69
    mov r1, #1000
    bl func_0047a180
    str r7, [sp]
    str r5, [sp, #8]
    str r7, [sp, #4]
    ldr r0, [r4, #12]
    mov r3, #0
    mov r2, #76
    mov r1, r6
    bl func_0047a180
|L0047c068|
    ldr r0, [r4]
    ldr r1, [r0, #44]
    mov r0, r4
    blx r1
    mov r0, #4
    b |L0047c0f0|
    ldr r0, [r4, #12]
    bl func_0047ac24
    ldr r0, [r4, #12]
    nop
    bl func_0047a2f0
    cmp r0, #0
    nop
    beq |L0047c1ac|
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047c0cc|
    ldr r3, [r4, #32]
    mov r2, r6
    mov r1, #1000
    bl func_002d41ac
|L0047c0cc|
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #88]
    mov r0, r4
    blx r1
    mov r0, #5
|L0047c0f0|
    strb r0, [r4, #52]
    b |L0047c1ac|
    ldr r0, [r4]
    ldr r1, [r0, #76]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq |L0047c1ac|
    ldr r0, [r4]
    ldr r1, [r0, #92]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq |L0047c1ac|
    ldr r0, [r4]
    ldr r1, [r0, #60]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    ldr r0, [r4, #8]
    ldr r1, [r4, #64]
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    mov r1, r0
    str r0, [r4, #56]
    ldr r0, [r4, #28]
    bl func_0040037c
    ldr r0, [r4, #56]
    ldr r1, [r4, #28]
    str r1, [r0, #20]
    ldrb r0, [r4, #73]
    cmp r0, #0
    ldreq r0, [r4, #56]
    strbeq r7, [r0, #28]
    ldrd r0, [r4, #60]
    str r1, [r0, #24]
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
|L0047c1ac|
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
}
}
