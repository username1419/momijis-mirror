// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode complete-object
// destructor @ 0x0033bb50 (retail span 0x0033bb50..0x0033bbac, 92 bytes, last word is the vptr).
// Primary vtable slot 0: publishes the class vptrs and the +0x20 sub-vptr at +0x8 plus the +0x34
// sub-vptr at +0x2c, releases the object at +0xbc through slot 4 and clears it, resets the
// NodeName at +0x2c, then tail-calls ResourceNode's complete-object destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD1Ev
//
// Embedded asm: three fixed-literal vptr stores with no relocatable _ZTV, plus a release that
// dispatches through a vtable slot and a NodeName reset on an offset `this`.
//
// C++ shape: stores the class vptrs, frees the object at +0xbc, then chains to ResourceNode.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #80]
    push {r4, lr}
    ldr r1, [r0, #188]
    mov r4, r0
    add r0, r2, #32
    str r0, [r4, #8]
    add r3, r2, #52
    str r2, [r4]
    cmp r1, #0
    str r3, [r4, #44]
    beq L_0033bb94
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #188]
L_0033bb94
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647f18
}
}
