// gfl2::renderingengine::scenegraph::resource::MeshResourceNode deleting-destructor
// adjustor thunk @ 0x004d0200 (124-byte retail span, 0x004d0200..0x004d027c; the last
// two words are the vtable literal 0x006479d0 and 0x00336850).
// Slot 1 of the this+8 secondary vtable: it rewinds `this` by 8, repoints the vptrs at
// +0, +8 and +44, and while the pointer at +0x32c is non-null calls func_00103e44 with
// the literal 0x00336850 and dispatches slot 4 of that object's own sub-object at +12.
// It then tears the +44 NodeName sub-object down, calls ~ResourceNode and finishes with
// the delete tail.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD0Ev
//
// Embedded asm: the vptr stores are fixed data-tail addresses C++ would spell as _ZTV
// references, the adjustment is a `_ZThn8_` non-virtual thunk emitted only by the vtable
// TU, and the `nop` before the ~ResourceNode call is a scheduling barrier no source form
// produces.

extern "C"
{
// C++ shape: (MeshResourceNode*)((u8*)this - 8) -> ~MeshResourceNode()
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD0Ev()
{
    IMPORT func_00103e44
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #108]
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #812]
    add r2, r1, #32
    str r1, [r4]
    add r3, r2, #20
    str r2, [r4, #8]
    cmp r0, #0
    str r3, [r4, #44]
    beq L_004d0248
    ldr r1, [pc, #68]
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004d0248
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
    DCD 0x006479d0
    DCD 0x00336850
}
}
