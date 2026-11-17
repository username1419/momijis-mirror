// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::GetDrawTag @ 0x00331bd0
// (retail span 0x00331bd0..0x00331c20, 80 bytes).
// Primary vtable slot 9: returns the 0xa0-byte draw-tag record for the given index from the array
// at +0x10c, or NULL when that array is empty. The count at +0x108 bounds the index through a
// GFL_ASSERT that retail compiles out.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode10GetDrawTagEj
//
// Embedded asm: the compiled-out assert survives as a four-zeroed-argument block with a
// `mov r0, r0` barrier, and the `index * 0xa0 + 8` address arithmetic keeps retail's schedule.
//
// C++ shape: index checked against +0x108, then +0x10c + 8 + index * 0xa0, or NULL.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode10GetDrawTagEj()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x108]
    mov r5, r1
    cmp r0, r5
    bhi L_331bfc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_331bfc
    ldr r0, [r4, #0x10c]
    add r1, r5, r5, lsl #2
    adds r2, r0, r1, lsl #5
    moveq r0, #0
    beq L_331c1c
    mov r2, #8
    add r1, r2, r1, lsl #5
    add r0, r0, r1
L_331c1c
    pop {r4, r5, r6, pc}
}
}
