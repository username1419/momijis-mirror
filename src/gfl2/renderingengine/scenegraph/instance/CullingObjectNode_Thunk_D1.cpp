// gfl2::renderingengine::scenegraph::instance::CullingObjectNode -- adjustor thunk
// for slot 0 of the secondary (this+8) vtable.
//
// C++ equivalent: non-virtual thunk to ~CullingObjectNode(), i.e. the same body
// as the primary slot-0 destructor with `this -= 8` first.
//
// Retail span 64 bytes, 4 of them the vptr literal.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev()
{
    IMPORT func_0032d488
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x00647654
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #0xa4]
    add r2, r1, #0x24
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_4cff20
    mov r1, r4
    bl func_0032d488
    mov r0, #0
    str r0, [r4, #0xac]
L_4cff20
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
