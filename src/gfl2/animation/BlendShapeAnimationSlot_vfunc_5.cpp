// gfl2::animation::BlendShapeAnimationSlot::vfunc_5 @ 0x00373270 (retail span
// 0x00373270..0x0037338c, 284 bytes).
// Applies one frame of a blend-shape animation: it takes the shape list and the
// model's blend-shape node table out of the animation resource, matches each
// shape to its node by dynamic type, lets the node blend the shape for the current
// frame, and records the shapes it applied in the slot.
//
// Image symbol: _ZN4gfl29animation23BlendShapeAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE
//
// Lane: the body carries the four-zero-argument assert stub and the following
// `mov r0,r0` (0xe1a00000) interworking barrier, and it compares the node's
// dynamic type against the typeinfo word the global at 0x006a3950 holds (the
// literal 0x00648368 is the node type the shape visitor accepts). The build is
// --no_rtti, so no source form produces that test (notes/asm_to_cpp.md).
// The source shape it stands in for: clear the applied-shape count, then walk the
// resource's shape list and hand every shape to the node that side-casts to it.
extern "C"
{
__asm void _ZN4gfl29animation23BlendShapeAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00301010
    IMPORT func_005a0450
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    ldr r1, [r0, #44]
    cmp r1, #0
    ldrne r1, [r0, #52]
    cmpne r1, #0
    beq L_0037337c
    ldr r1, [pc, #240]
    str r0, [sp, #4]
    mov r9, sp
    str r1, [sp]
    ldr r7, [r0, #44]
    mov r8, #64
    cmp r7, #0
    bne L_003732c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003732c0
    ldr r0, [pc, #192]
    ldr r4, [r0]
    ldr r0, [r7, #8]
    ldr r1, [r0, #8]
    add r0, r7, #8
    blx r1
    cmp r0, #0
    moveq r6, #0
    beq L_003732f4
L_003732e4
    ldr r1, [r0]
    cmp r4, r1
    bne L_0037335c
    mov r6, r7
L_003732f4
    cmp r6, #0
    ldrne r5, [sp, #4]
    movne r4, #0
    beq L_00373368
L_00373304
    ldr r0, [r5, #36]
    ldr r1, [r0, #204]
    cmp r1, r4
    bls L_00373368
    ldr r0, [r0, #236]
    add r1, r4, r4, lsl #3
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #8]
    add r0, r0, #44
    add r0, r0, #4
    mov sl, r0
    add r0, r6, #44
    add r0, r0, #4
    mov r1, r0
    mov r0, sl
    bl func_00301010
    cmp r0, #0
    addne r4, r4, #1
    bne L_00373304
    ldr r0, [r5, #52]
    str r6, [r0, r4, lsl #2]
    b L_00373368
L_0037335c
    ldr r0, [r0, #4]
    cmp r0, #0
    bne L_003732e4
L_00373368
    ldr r0, [r7, #16]
    sub r2, r8, #1
    cmp r0, #0
    movne r1, r9
    blne func_005a0450
L_0037337c
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x00648368
    DCD 0x006a3950
}
}

