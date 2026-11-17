// App::Tool::ListMenu::Update @ 0x002d8cf8 (retail span 0x002d8cf8..0x002d8eb0, 440 bytes).
// Overrides the UIView::Update slot with a six-way state machine on the halfword at +0x35c.
// State 1 waits for the open animation and then builds the list; 2 counts the intro frames down,
// starts the list anime and falls through into 3; 3 runs UIView::Update and moves to 4 once the list
// value at +0x360 reads -1 or -2; 4 stops the anime and decides whether the start anime is needed;
// 5 runs UIView::Update and starts the scroll anime. State 0 returns without touching the view.
//
// Image symbol: _ZN3App4Tool8ListMenu6UpdateEv
//
// Embedded asm: the dispatch is a literal jump table (`ldrcc pc, [pc, r0, lsl #2]` over a DCD block)
// whose six state bodies follow it in the same section, a shape armcc does not emit from a switch.

extern "C"
{
// C++ shape: switch on the state halfword at +0x35c; each arm drives UIView::Update and the list
// widget, then advances the state.
__asm void _ZN3App4Tool8ListMenu6UpdateEv()
{
    IMPORT func_002d84e8
    IMPORT func_002d87f4
    IMPORT func_002d8980
    IMPORT func_002d8a4c
    IMPORT func_002d9060
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_00316d98
    IMPORT func_00316ec8
    IMPORT func_00319178
    push {r3, r4, r5, r6, r7, lr}
    add r5, r0, #768
    mov r4, r0
    ldrsh r0, [r5, #92]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b L_002d8d60
    DCD 0x002d8d60
    DCD 0x002d8d2c
    DCD 0x002d8d64
    DCD 0x002d8da8
    DCD 0x002d8dd4
    DCD 0x002d8e80
    mov r0, r4
    bl func_002d8980
    cmp r0, #0
    nop
    bne L_002d8d60
    mov r0, r4
    bl func_002d84e8
    ldrb r1, [r4, #148]
    mov r0, r4
    bl func_002d8a4c
    ldrh r0, [r5, #92]
    add r0, r0, #1
L_002d8d5c
    strh r0, [r5, #92]
L_002d8d60
    pop {r3, r4, r5, r6, r7, pc}
    ldr r0, [r4, #164]
    cmp r0, #0
    subne r0, r0, #1
    strne r0, [r4, #164]
    bne L_002d8d60
    mov r0, r4
    bl func_002d9060
    mov r2, #1
    mov r1, #2
    mov r0, r4
    bl func_002d87f4
    add r1, r4, #128
    mov r0, r4
    str r1, [r0, #20]
    ldrh r0, [r5, #92]
    add r0, r0, #1
    strh r0, [r5, #92]
    ldrb r0, [r4, #172]
    cmp r0, #1
    bne L_002d8d60
    mov r0, r4
    bl _ZN3app2ui6UIView6UpdateEv
    ldr r0, [r4, #864]
    cmn r0, #1
    cmnne r0, #2
    moveq r0, #4
    beq L_002d8d5c
    pop {r3, r4, r5, r6, r7, pc}
    mov r0, r4
    bl func_002d8980
    cmp r0, #0
    nop
    bne L_002d8d60
    mov r0, r4
    mov r6, #0
    ldr r0, [r0, #96]
    mov r3, #0
    mov r2, r6
    mov r1, r3
    bl func_00319178
    add r0, r4, #848
    ldr r2, [r4, #844]
    ldm r0, {r0, r1}
    add r0, r0, r2
    cmp r0, r1
    blt L_002d8e5c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002d8e30
    mov r0, r4
    ldr r0, [r0, #96]
    mov r2, #1
    mov r3, r2
    mov r1, #0
    str r2, [sp]
    bl func_00316ec8
L_002d8e4c
    ldrh r0, [r5, #92]
    add r0, r0, #1
    strh r0, [r5, #92]
    pop {r3, r4, r5, r6, r7, pc}
L_002d8e5c
    ldr r1, [r4, #864]
    cmn r1, #2
    beq L_002d8e4c
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #332]
    ldr r0, [r0]
    cmn r0, #2
    beq L_002d8e4c
    b L_002d8e30
    mov r0, r4
    bl _ZN3app2ui6UIView6UpdateEv
    mov r0, r4
    mov r6, #1
    ldr r0, [r0, #96]
    mov r2, r6
    mov r1, #0
    bl func_00316d98
    teq r0, #1
    nop
    beq L_002d8e4c
    pop {r3, r4, r5, r6, r7, pc}
}
}
