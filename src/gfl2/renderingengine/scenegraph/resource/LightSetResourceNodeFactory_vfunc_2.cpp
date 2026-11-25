// gfl2::renderingengine::scenegraph::resource::LightSetResourceNodeFactory::vfunc_2
// @ 0x0033a99c (retail span 0x0033a99c..0x0033ab1c, 384 bytes).
//
// Creates a light-set resource node: takes the node's allocator from the
// factory hook, retries through the cached allocators when neither is set,
// allocates 0x7c bytes, constructs the node over it, gives it its name through
// NodeName, and registers it with the scene graph manager before handing it
// back. Slot +0x08 of vtable group 0x00647e88 (vptr 0x00647e90).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27LightSetResourceNodeFactory18CreateResourceNodeEv
//
// Lane: asm. The body carries five copies of armcc's compiled-out GFL_ASSERT
// stub - the four zeroed argument registers in r0..r3 followed by the
// `mov r0, r0` interworking barrier - which is the shape notes/source_style.md
// §2 item 5 and notes/asm_to_cpp.md both name as unreachable from any source
// form. Retail keeps the surrounding branches dependent on those stubs, so no
// C++ spelling of the same logic reproduces the schedule.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27LightSetResourceNodeFactory18CreateResourceNodeEv()
{
    IMPORT func_00301b50
    IMPORT func_0032c0a0
    IMPORT func_00338330
    IMPORT func_00338380
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r2
    mov r4, r1
    mov r6, r3
    bne L_0033a9c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a9c4
    ldr r7, [pc, #292]
    ldr r8, [pc, #292]
    ldr r0, [r7]
    cmp r0, #0
    bne L_0033aa18
    ldr r0, [r8]
    cmp r0, #0
    beq L_0033a9f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a9f8
    cmp r4, #0
    bne L_0033aa14
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033aa14
    str r4, [r8]
L_0033aa18
    ldr r0, [r7]
    ldr r1, [pc, #216]
    mov r4, #124
    add r0, r0, #1
    str r0, [r7]
    ldr r0, [pc, #196]
    ldr r2, [r0]
    add r2, r2, #1
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    ldreq r0, [r8]
    cmpeq r0, #0
    bne L_0033aa6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #148]
    ldr r0, [r0]
L_0033aa6c
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq L_0033aa90
    bl func_00338380
    mov r4, r0
L_0033aa90
    add r1, pc, #108
    add r0, r4, #44
    bl func_00301b50
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl func_00338330
    mov r0, r4
    nop
    bl func_0032c0a0
    ldr r0, [r7]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    moveq r0, #0
    streq r0, [r8]
    bge L_0033aae8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033aae8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed38
    DCD 0x6867694c
    DCD 0x74655374
    DCD 0x6f736552
    DCD 0x65637275
    DCD 0x65646f4e
    DCD 0x00000000
}
}
