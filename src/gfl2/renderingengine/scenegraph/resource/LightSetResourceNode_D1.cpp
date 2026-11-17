// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode::~LightSetResourceNode
// @ 0x00338444 (retail span 0x00338444..0x00338520, 220 bytes).
//
// Slot 0 of vtable group 0x00647c24 (vptr 0x00647c2c, typeinfo 0x0062576c): the
// complete-object destructor of the light-set node. It puts back the primary
// vptr and the two NodeTrait table pointers at +0x08 and +0x2c, hands the object
// it keeps at +0x78 back through the allocator's Free slot, clears that field,
// tears the embedded NodeName down and finally chains to ~ResourceNode.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD1Ev
//
// The destructor body itself ends at 0x0033849b. Everything after it
// (0x003384a0..0x00338520, 128 bytes) is a neighbouring function the csv row's
// span swallows, transcribed verbatim as DCD words: 0x3384a0 is only reached as
// a function pointer from FUN_00423714, so its address has to stay put.
// Coordinator: add the csv row 003384A0,FUN_003384a0,0,128 to split it out.
//
// Lane: asm. It is a non-deleting destructor (D1), and the span also contains a
// function Ghidra never split out, so a C++ section can never fill it.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #80]
    push {r4, lr}
    ldr r1, [r0, #120]
    mov r4, r0
    add r0, r2, #32
    str r0, [r4, #8]
    add r3, r2, #52
    str r2, [r4]
    cmp r1, #0
    str r3, [r4, #44]
    beq L_00338488
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #120]
L_00338488
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647c2c
    DCD 0xe3a02000
    DCD 0xe92d4010
    DCD 0xe5c02004
    DCD 0xe5c02005
    DCD 0xe5c02006
    DCD 0xe5c02007
    DCD 0xe5c02008
    DCD 0xe5c02009
    DCD 0xe5c0200a
    DCD 0xe5c0200b
    DCD 0xe5c0200c
    DCD 0xe5c0200d
    DCD 0xe5c0200e
    DCD 0xe5c0200f
    DCD 0xe5c02010
    DCD 0xe5c02011
    DCD 0xe5c02012
    DCD 0xe5c02013
    DCD 0xe2801005
    DCD 0xe5c02014
    DCD 0xe5c12010
    DCD 0xe5c12011
    DCD 0xe5c12012
    DCD 0xe5c12013
    DCD 0xe59f1014
    DCD 0xe3a03006
    DCD 0xe3a02004
    DCD 0xe2800019
    DCD 0xfaf71ece
    DCD 0xe2400019
    DCD 0xe8bd8010
    DCD 0x003547ec
}
}
