// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode (deleting
// destructor) @ 0x003383d0 (retail span 0x003383d0..0x00338444, 116 bytes).
// Tears the light-set node down: rewrites the primary and trait vptrs, releases
// the resource at +0x78 through its owner allocator, runs the NodeName sub-object
// destructor at +0x2c and ResourceNode's destructor, then hands the object back
// to the allocator with a tail call.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD0Ev
//
// Lane: asm. A single C++ destructor definition emits the D0/D1 pair and
// _ZTVLightSetResourceNode, whose bytes stay in the raw data tail; retail's two
// vptr stores are fixed literals (0x00647c2c and +0x20/+0x34 derived from it)
// with no relocation. The sub-object dtor call is also a direct `bl` on the
// NodeName slot, which a header-driven C++ call would not schedule this way.
//
// C++ shape:
//   store both vptrs; if (pUnk78) { pOwner->vfunc_4(pUnk78); pUnk78 = NULL; }
//   mNodeName.~NodeName(); ~ResourceNode(); pAllocator->Free(this);
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #104]
    push {r4, lr}
    ldr r1, [r0, #120]
    mov r4, r0
    str r2, [r0], #8
    add r3, r2, #32
    str r3, [r0], #36
    add ip, r3, #20
    cmp r1, #0
    str ip, [r0]
    beq L_00338414
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #120]
L_00338414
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
    DCD 0x00647c2c
}
}
