// gfl2::renderingengine::scenegraph::resource::CameraResourceNodeFactory::CreateResourceNode
// @ 0x00339508 (retail span 0x00339508..0x0033967c, 372 bytes).
//
// Creates a CameraResourceNode: it allocates the node through the factory's
// allocator hook at slot 2, fills in the name and the request and registers the
// finished node with the resource manager. The body reads the request in r1, the
// name in r2 and the word in r3, so all three argument registers are live.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25CameraResourceNodeFactory18CreateResourceNodeEv
//
// Lane: asm. Four callees are still unnamed raw stubs (func_002fed38,
// func_00301b50, func_0032c0a0, func_00337930), the allocation is bracketed by
// the compiled-out `mov r0..r3,#0` GFL_ASSERT pairs, the class has no header in
// this tree, and the two counters at 0x0066ed40/0x0066ed3c are still UNK_TYPE
// globals.
//
// C++ shape: bump the factory-in-use counter, ask allocator slot 2 for 0xf4
// bytes, run func_00301b50(node + 0x2c, request + 0x10), copy the +0 name and
// request, register with func_0032c0a0, then drop the counter and return the
// node.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25CameraResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_002fed38
    IMPORT func_00301b50
    IMPORT func_0032c0a0
    IMPORT func_00337930
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r4, r2
    mov r5, r1
    mov r7, r3
    bne L_00339530
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339530
    ldr r9, [pc, #304]
    ldr r8, [pc, #304]
    ldr r0, [r9]
    cmp r0, #0
    bne L_00339584
    ldr r0, [r8]
    cmp r0, #0
    beq L_00339564
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339564
    cmp r5, #0
    bne L_00339580
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339580
    str r5, [r8]
L_00339584
    ldr r0, [r9]
    ldr r1, [pc, #228]
    add r6, r4, #96
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [pc, #208]
    mov r5, #244
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r8]
    cmpeq r0, #0
    bne L_003395dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #156]
    ldr r0, [r0]
L_003395dc
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    cmp r0, #0
    moveq r5, #0
    beq L_00339600
    bl func_00337930
    mov r5, r0
L_00339600
    add r1, r4, #16
    add r0, r5, #44
    bl func_00301b50
    ldr r0, [r4]
    mov r2, r7
    mov r1, r6
    str r0, [r5, #112]
    mov r0, r5
    bl func_002fed38
    mov r0, r5
    nop
    bl func_0032c0a0
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    moveq r0, #0
    streq r0, [r8]
    bge L_00339660
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339660
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
}
}
