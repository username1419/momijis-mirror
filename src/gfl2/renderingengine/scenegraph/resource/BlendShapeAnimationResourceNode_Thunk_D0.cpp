// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode
// deleting-destructor adjustor thunk @ 0x004d077c (116-byte retail span,
// 0x004d077c..0x004d07f0; the last word is the vtable literal 0x00647f18).
// Slot 1 of the this+8 secondary vtable: it rewinds `this` by 8, repoints the three
// vptrs the node stores at +0, +8 and +44, and while the pointer at +0xb4 is non-null
// dispatches slot 4 of the object at +4 and clears +0xbc. It then tears the +44
// NodeName sub-object down, calls ~ResourceNode and finishes with the delete tail.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD0Ev
//
// Embedded asm: the three vptr stores are fixed data-tail addresses C++ would spell as
// _ZTV references, the adjustment is a `_ZThn8_` non-virtual thunk (emitted only by the
// vtable TU), and the `nop` before the ~ResourceNode call is a scheduling barrier no
// source form produces.

extern "C"
{
// C++ shape: (BlendShapeAnimationResourceNode*)((u8*)this - 8) -> ~BlendShapeAnimationResourceNode()
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    ldr r1, [r0, #180]
    sub r4, r0, #8
    ldr r0, [pc, #92]
    cmp r1, #0
    add r2, r0, #32
    str r0, [r4]
    add r3, r2, #20
    str r2, [r4, #8]
    str r3, [r4, #44]
    beq L_004d07c0
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #188]
L_004d07c0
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
