// App::PokeList::PokeListJoinUpperDraw vtable slot 0x34: UIView::Update plus the fade state machine
// at +0x8c; state 3 also plays the shared "join" pane animations once the work reports them.
// Jump table at 0x002eb80c, pane-id table 0x0061cef0 (literal pool word at 0x002eb940).
extern "C"
{
__asm void _ZN3App8PokeList21PokeListJoinUpperDraw8vfunc_13Ev()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_0035f81c
    IMPORT func_002e59e0
    IMPORT func_004a8e28
    IMPORT func_002e0330
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    bl _ZN3app2ui6UIView6UpdateEv
    ldrb r0, [r5, #140]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
L_002eb808
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x002eb808
    DCD 0x002eb824
    DCD 0x002eb82c
    DCD 0x002eb84c
    DCD 0x002eb91c
    DCD 0x002eb938
L_002eb824
    mov r0, #2
    b L_002eb844
L_002eb82c
    ldr r0, [r5, #136]
    mov r1, #0
    bl func_0035f81c
    cmp r0, #0
    movne r0, #3
    beq L_002eb808
L_002eb844
    strb r0, [r5, #140]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002eb84c
    ldr r0, [r5, #156]
    cmp r0, #0
    blne func_002e59e0
    ldr r0, [r5, #148]
    nop
    ldr r0, [r0, #112]
    cmp r0, #0
    mov r8, #1
    beq L_002eb8a8
    ldr r0, [r5, #148]
    bl func_004a8e28
    cmp r0, #10
    nop
    bhi L_002eb8a8
    ldrb r0, [r5, #181]
    cmp r0, #0
    bne L_002eb8a8
    mov r3, #1
    ldr r0, [r5, #144]
    mov r2, r3
    mov r1, #3
    bl func_002e0330
    strb r8, [r5, #181]
L_002eb8a8
    ldr r0, [r5, #148]
    add r0, r0, #44
    ldr r6, [r0, #28]
    ldrb r0, [r5, #176]
    mov r4, #0
    cmp r0, #0
    ldrhi r9, [pc, #120]
    bls L_002eb808
L_002eb8c8
    add r0, r5, r4
    ldrb r0, [r0, #172]
    ldrb r1, [r6, r0]
    cmp r1, #0
    beq L_002eb904
    add r7, r5, r0
    ldrb r0, [r7, #177]
    cmp r0, #0
    bne L_002eb904
    mov r3, #1
    ldr r0, [r5, #144]
    ldr r1, [r9, r4, lsl #2]
    mov r2, r3
    bl func_002e0330
    strb r8, [r7, #177]
L_002eb904
    ldrb r0, [r5, #176]
    add r1, r4, #1
    and r4, r1, #255
    cmp r0, r4
    bhi L_002eb8c8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002eb91c
    ldr r0, [r5, #136]
    mov r1, #0
    bl func_0035f81c
    cmp r0, #0
    movne r0, #5
    bne L_002eb844
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002eb938
    mov r0, #6
    b L_002eb844
    DCD 0x0061cef0
}
}
