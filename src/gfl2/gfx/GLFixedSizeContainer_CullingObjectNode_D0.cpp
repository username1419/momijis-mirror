// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::
// CullingObjectNode*> deleting destructor @ 0x005a2270 (retail span
// 0x005a2270..0x005a22f8, 136 bytes, ending in the vptr literal).
// Stores the literal primary vptr 0x00648d08 and the +0x10-relative secondary
// table 0x00648d18 at +0x20, releases the three pointers at +0x4, +0x8 and +0xc
// through vtable slot 4 of the core at +0x28, then passes the container to the
// same slot for deletion.
//
// Image symbol: _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED0Ev
//
// Embedded asm: two fixed-literal vptr stores, the primary table plus the +0x20
// subobject table, with no relocatable _ZTV reference, and three null-guarded
// releases before the tail call.
//
// C++ shape: vptr = 0x00648d08; *(this + 0x20) = 0x00648d18; release +0x4, +0x8,
// +0xc through the core's slot 4; pCore->vfunc_4(this).
extern "C"
{
__asm void _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED0Ev()
{
    ldr r3, [pc, #124]
    push {r4, lr}
    ldr r1, [r0, #4]
    add r2, r3, #16
    str r2, [r0, #32]
    cmp r1, #0
    mov r4, r0
    str r3, [r0]
    beq L_005a22a4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a22a4
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_005a22c0
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a22c0
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_005a22dc
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_005a22dc
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648d08
}
}
