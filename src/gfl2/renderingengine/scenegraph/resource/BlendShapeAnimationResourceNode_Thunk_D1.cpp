// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode::~BlendShapeAnimationResourceNode
// @ 0x004d07f0 (retail span 0x004d07f0..0x004d084c, 92 bytes).
//
// Slot 0 of the object's +8 NodeTrait vtable: the same teardown as the primary
// complete-object destructor with `this` stepped back eight bytes. It writes the
// +8 and +0x2c sub-object vptrs, releases the object at +0xbc through its own
// release slot, resets the NodeName member at +0x2c and chains to
// ResourceNode::~ResourceNode.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD1Ev
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's thunk name, emitted only
// from a secondary vtable entry; the body stores vptr literals that C++ reaches
// only through the `_ZTV` reference rule; and it is a destructor, which C++
// emits as a group of three variants.

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r3, [pc, #80]
    push {r4, lr}
    sub r4, r0, #8
    add r0, r3, #32
    ldr r1, [r4, #188]
    add r2, r3, #52
    str r0, [r4, #8]
    str r2, [r4, #44]
    cmp r1, #0
    str r3, [r4]
    beq L_004d0834
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #188]
L_004d0834
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647f18
}
}
