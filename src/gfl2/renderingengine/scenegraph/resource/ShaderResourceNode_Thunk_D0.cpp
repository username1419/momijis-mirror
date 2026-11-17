// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode::~ShaderResourceNode
// @ 0x004d03e4 (retail span 0x004d03e4..0x004d0454, 112 bytes): the deleting
// destructor reached through the class's NodeTrait sub-vtable, so `this` arrives
// 8 bytes into the object. It republishes the three vtable pointers, clears the
// three released members, runs the NodeName and ResourceNode destructors and
// frees the object through the allocator at +0x4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD0Ev
//
// Lane: compiler-generated adjustor thunk of a deleting destructor. armcc emits
// the `_ZThn8_` wrapper, the `this-8` correction folded into the vptr store and
// the D0/D1/D2 group together from `~ShaderResourceNode()` (notes/asm_to_cpp.md,
// "deleting/non-deleting destructor"), and each of the three vtable stores is a
// fixed literal (0x00647ad0 / 0x00647af0 / 0x00647b04) that C++ would replace
// with a _ZTV reference the image has no room for.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #100]
    push {r4, lr}
    add r2, r1, #32
    add r3, r2, #20
    str r3, [r0, #36]
    str r2, [r0], #-8
    str r1, [r0]
    ldr r2, [r0, #112]
    mov r1, #0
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
    sub r0, r0, #44
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647ad0
}
}
