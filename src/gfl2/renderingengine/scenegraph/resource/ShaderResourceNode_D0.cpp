// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode::~ShaderResourceNode
// @ 0x00337ad8 (retail span 0x00337ad8..0x00337b48, 112 bytes; the trailing word
// is the vptr literal 0x00647ad0).
//
// Deleting destructor, primary table slot 1: publishes the vptr, the +8 sub-vptr
// (vptr+0x20) and the +0x2c sub-vptr (vptr+0x34), clears the three optional
// pointers at +0x70, +0x74 and +0x78 without releasing them, destroys the NodeName
// at +0x2c, runs the ResourceNode base destructor, then releases the object
// through the allocator at +0x4 by calling its slot 4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD0Ev
//
// Embedded asm: the three vptr stores come from one fixed literal, which no C++
// spelling produces without an unplaceable _ZTV reference.
//
// C++ shape: ~ShaderResourceNode() clearing +0x70..+0x78 before the base teardown.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #100]
    push {r4, lr}
    add r1, r2, #32
    str r1, [r0, #8]
    add r3, r2, #52
    str r2, [r0]
    str r3, [r0, #44]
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
