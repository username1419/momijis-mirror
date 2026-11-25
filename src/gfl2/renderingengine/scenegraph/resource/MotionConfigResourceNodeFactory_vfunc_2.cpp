// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNodeFactory::vfunc_2
// @ 0x0033bbac (340-byte retail span, 0x0033bbac..0x0033bd00).
//
// Creates a motion-configuration node: reserves 0x8c bytes through the factory's
// allocator, constructs it, names it and registers it with the SceneGraphManager.
// The parameter path runs through the resource-manager lifetime counters at
// 0x0066ed40/0x0066ed3c and the current-node global at 0x0066ed38.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource31MotionConfigResourceNodeFactory18CreateResourceNodeEv
//
// Lane: asm. Six GFL_ASSERT calls are compiled out into four-zeroed-argument
// blocks closed by a `mov r0,r0` interworking barrier; no source form emits those
// barriers. The symbol keeps the `Ev` parameter list even though the body reads
// r1/r2/r3: slot 2 of this factory table is untyped in Ghidra
// (`undefined CreateResourceNode(void)`), so no parameter list can be pinned.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource31MotionConfigResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_0032c0a0
    IMPORT func_00339364
    IMPORT func_00339468
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r2
    mov r4, r1
    bne L_0033bbd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033bbd0
    ldr r6, [pc, #276]
    ldr r7, [pc, #276]
    ldr r0, [r6]
    cmp r0, #0
    bne L_0033bc24
    ldr r0, [r7]
    cmp r0, #0
    beq L_0033bc04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033bc04
    cmp r4, #0
    bne L_0033bc20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033bc20
    str r4, [r7]
L_0033bc24
    ldr r0, [r6]
    ldr r1, [pc, #200]
    mov r4, #140
    add r0, r0, #1
    str r0, [r6]
    ldr r0, [pc, #180]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r7]
    cmpeq r0, #0
    bne L_0033bc78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #132]
    ldr r0, [r0]
L_0033bc78
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_0033bc9c
    bl func_00339468
    mov r4, r0
L_0033bc9c
    mov r1, r5
    mov r0, r4
    bl func_00339364
    mov r0, r4
    nop
    bl func_0032c0a0
    ldr r0, [r6]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r6]
    moveq r0, #0
    streq r0, [r7]
    bge L_0033bce4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033bce4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
