// gfl2::renderingengine::scenegraph::resource::TextureResourceNode::~TextureResourceNode
// @ 0x0033820c (retail span 0x0033820c..0x00338280, 116 bytes; the trailing word
// is the vptr literal 0x00647bc8).
//
// Complete-object destructor, primary table slot 0: publishes the vptr, the +8
// sub-vptr (vptr+0x20) and the +0x2c sub-vptr (vptr+0x34), releases the +0x7c
// block through the allocator at +0x4 (its slot 7) when it is set, drops the +0x70
// object through its slot 1 when both +0x70 and +0x78 are set, destroys the
// NodeName at +0x2c, then tail-calls the ResourceNode base destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
//
// Embedded asm: the vptr stores come from one fixed literal, and the last step is
// a tail call into the base destructor that a C++ destructor body does not spell.
//
// C++ shape: ~TextureResourceNode() releasing +0x7c and +0x70 before the base
// teardown.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #104]
    push {r4, lr}
    ldr r1, [r0, #124]
    mov r4, r0
    add r0, r2, #32
    str r0, [r4, #8]
    add r3, r2, #52
    str r2, [r4]
    cmp r1, #0
    str r3, [r4, #44]
    beq L_00338248
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #28]
    blx r2
L_00338248
    ldr r0, [r4, #112]
    cmp r0, #0
    ldrne r1, [r4, #120]
    cmpne r1, #0
    beq L_00338268
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00338268
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647bc8
}
}
