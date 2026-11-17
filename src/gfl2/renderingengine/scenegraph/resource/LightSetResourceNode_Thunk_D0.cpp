// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode::~LightSetResourceNode
// (+8 adjustor thunk, deleting) @ 0x004d0564 (116-byte retail span, 0x004d0564..0x004d05d8).
// Vtable slot 0x4 of the sub-table at +0x8: it rewinds this to the primary object,
// republishes the three vptrs (primary, +0x8, +0x2c), releases the light set at
// +0x78 through vtable slot 0x10 of the owner at +0x4 and clears it, calls the
// +0x2c NodeName slot-0x0 hook, then runs ResourceNode's teardown and the delete
// dispatch.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD0Ev
//
// C++ equivalent: the non-virtual thunk armcc places for the +0x8 base's deleting
// slot, running the same teardown as the primary deleting destructor.
//
// Lane: asm. All three vptrs are literals out of the raw data tail (0x00647c2c at
// +0x0, 0x00647c4c at +0x8, 0x00647c60 at +0x2c) where C++ emits a _ZTV reference,
// a `nop` word sits between the hook rewind and the base-destructor call, and the
// pinned _ZThn8_ spelling only comes from a compiler-placed thunk; no header
// declares LightSetResourceNode to place it from.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    ldr r1, [r0, #112]
    sub r4, r0, #8
    ldr r0, [pc, #92]
    cmp r1, #0
    add r2, r0, #32
    str r0, [r4]
    add r3, r2, #20
    str r2, [r4, #8]
    str r3, [r4, #44]
    beq L_004d05a8
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #120]
L_004d05a8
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
