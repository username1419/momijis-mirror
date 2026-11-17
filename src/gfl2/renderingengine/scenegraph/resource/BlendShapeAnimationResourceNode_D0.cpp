// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode::~BlendShapeAnimationResourceNode
// @ 0x0033badc (retail span 0x0033badc..0x0033bb50, 116 bytes).
//
// The deleting destructor. It publishes the class's three vptrs (0x00647f18 at
// +0, 0x00647f38 at +8 and 0x00647f4c at +0x2c), disposes of the object at
// +0xbc through the deleting slot of its vtable and clears the pointer, resets
// the NodeName member at +0x2c, chains to ResourceNode::~ResourceNode and
// finally returns the object to the allocator at +0x4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD0Ev
//
// Lane: asm. A destructor is not expressible from C++ here:
// ~BlendShapeAnimationResourceNode() makes armcc emit the complete, deleting and
// base variants as a group, while retail pins D0 at 0x0033badc and D1 at
// 0x0033bb50, and the body stores the fixed vptr literals that C++ only reaches
// through the `_ZTV` reference rule of notes/vptr_store_generation.md.

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #104]
    push {r4, lr}
    ldr r1, [r0, #188]
    mov r4, r0
    str r2, [r0], #8
    add r3, r2, #32
    str r3, [r0], #36
    add ip, r3, #20
    cmp r1, #0
    str ip, [r0]
    beq L_0033bb20
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #188]
L_0033bb20
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #44
    nop
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647f18
}
}
