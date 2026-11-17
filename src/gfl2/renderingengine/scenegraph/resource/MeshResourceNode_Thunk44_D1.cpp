// gfl2::renderingengine::scenegraph::resource::MeshResourceNode non-virtual thunk
// to ~MeshResourceNode @ 0x004ce1c0 (retail span 0x004ce1c0..0x004ce224,
// 100 bytes).
//
// Slot 0 of the this+0x2c sub-vtable (entry 0x00647a04). The object carries a
// NodeTrait base at +0x2c, so destroying it through that base first moves this
// back to the primary node, then runs the same teardown as the primary
// destructor: the two NodeTrait table pointers, the mesh object the primary
// object keeps at +0x334 (read here as +0x308, past the adjustor) released
// through func_00103e44, the embedded NodeName, and a tail call into
// ~ResourceNode.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD1Ev
//
// Lane: asm. It is a destructor thunk with an adjustor, so a C++ definition would
// emit the wrong symbol and the D0/D1/D2 trio. The two vptr literals it stores
// are pool words inside the section, and the tail call into ~ResourceNode is
// spelled as a plain branch because this is the sub-vtable entry, not the
// primary destructor.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD1Ev()
{
    IMPORT func_00103e44
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r3, [pc, #84]
    push {r4, lr}
    sub r4, r0, #44
    ldr r0, [r0, #776]
    add r1, r3, #32
    add r2, r3, #52
    str r1, [r4, #8]
    str r2, [r4, #44]
    cmp r0, #0
    str r3, [r4]
    beq L_004ce208
    ldr r1, [pc, #44]
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004ce208
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x006479d0
    DCD 0x00336850
}
}
