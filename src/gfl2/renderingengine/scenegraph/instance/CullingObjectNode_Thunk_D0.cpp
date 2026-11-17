// gfl2::renderingengine::scenegraph::instance::CullingObjectNode::~CullingObjectNode
// (this+8 adjustor) @ 0x004cfe94 (retail span 0x004cfe94..0x004cfeec, 88 bytes).
//
// Deleting-destructor thunk for the secondary vtable at +8: it rewinds `this`,
// stores both vptr words, releases the culling object at +0xac, runs
// TransformNode's complete-object destructor and tail-dispatches the
// deallocation through slot 4 of the owner returned in r0.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD0Ev
//
// Lane: asm. Pointer-adjustor thunk: `this` is eight bytes into the primary
// object, and the two vptr words are retail's fixed literal 0x00647654 and its
// +0x24 second-vtable word, which a C++ definition would replace with a
// relocatable `_ZTV` reference.
//
// C++ equivalent: ~CullingObjectNode() on the sub-object at +8, then delete this
// through the owner's slot 4.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD0Ev()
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
    beq L_4cfec8
    mov r1, r4
    bl func_0032d488
    mov r0, #0
    str r0, [r4, #0xac]
L_4cfec8
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
