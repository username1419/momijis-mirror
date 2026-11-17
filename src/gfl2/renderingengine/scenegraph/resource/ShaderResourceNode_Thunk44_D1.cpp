// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode (thunk)
// @ 0x004ce2f4 (retail span 0x004ce2f4..0x004ce350, 92 bytes).
// Complete-object teardown entered through the +0x2c NodeName sub-vtable, so
// `this` points 0x2c into the node. It rewrites the sub-vptr and both primary
// vptrs through the negative offsets, clears the three pointers at +0x70/+0x74/
// +0x78, runs the NodeName teardown and tails into ResourceNode's destructor.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD1Ev
//
// Lane: asm. The `_ZThn44_` name is a pointer-adjustor thunk, which armcc only
// emits as a compiler-generated companion of a normal definition, and the body
// stores the fixed vptr literals 0x00647ad0 and its +0x20/+0x34 neighbours
// instead of `_ZTV` relocations.
//
// C++ shape:
//   this = (Node*)((u8*)this - 0x2c);
//   store primary/trait/sub vptrs; pUnk70 = pUnk74 = pUnk78 = NULL;
//   mNodeName.~NodeName(); ~ResourceNode();
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #80]
    push {r4, lr}
    add r3, r2, #52
    str r3, [r0], #-36
    add r1, r2, #32
    str r1, [r0], #-8
    mov r1, #0
    str r2, [r0]
    ldr r2, [r0, #112]
    cmp r2, #0
    strne r1, [r0, #112]
    ldr r2, [r0, #116]
    cmp r2, #0
    strne r1, [r0, #116]
    ldr r2, [r0, #120]
    cmp r2, #0
    strne r1, [r0, #120]
    add r0, r0, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647ad0
}
}
