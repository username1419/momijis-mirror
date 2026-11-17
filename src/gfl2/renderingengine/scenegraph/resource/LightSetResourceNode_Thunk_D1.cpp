// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode complete-object
// destructor thunk @ 0x004d05d8 (92-byte retail span, 0x004d05d8..0x004d0634; the
// last word is the vtable literal 0x00647c2c).
// Slot 0 of the this+8 NodeTrait sub-vtable: it rewinds `this` by 8, repoints the
// vptrs at +0, +8 and +44, and while the pointer at +0x78 is non-null dispatches slot 4
// of the object at +4 and clears +0x78. It then tears the +44 NodeName sub-object down
// and tail-calls ~ResourceNode on the rewound address.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD1Ev
//
// Embedded asm: the three vptr stores are fixed data-tail addresses C++ would spell as
// _ZTV references, and the adjustment is a `_ZThn8_` non-virtual thunk emitted only by
// the vtable TU.

extern "C"
{
// C++ shape: (LightSetResourceNode*)((u8*)this - 8) -> ~LightSetResourceNode()
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r3, [pc, #80]
    push {r4, lr}
    sub r4, r0, #8
    add r0, r3, #32
    ldr r1, [r4, #120]
    add r2, r3, #52
    str r0, [r4, #8]
    str r2, [r4, #44]
    cmp r1, #0
    str r3, [r4]
    beq L_004d061c
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #120]
L_004d061c
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647c2c
}
}
