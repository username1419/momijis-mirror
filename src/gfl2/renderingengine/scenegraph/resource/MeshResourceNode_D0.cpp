// gfl2::renderingengine::scenegraph::resource::MeshResourceNode deleting destructor
// @ 0x003369c4 (retail span 0x003369c4..0x00336a40, 124 bytes).
//
// Slot 1 of vtable group 0x006479c8 (vptr 0x006479d0, typeinfo 0x00625668). It
// puts back the primary vptr and the two NodeTrait table pointers, releases the
// mesh object at +0x334 by looking it up through the resource pointer it hands
// to func_00103e44, tears the embedded NodeName down, chains to ~ResourceNode
// and then forwards to the allocator's Free slot with the adjusted this.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD0Ev
//
// Lane: asm. It is a deleting destructor (D0), emitted by C++ only as part of
// the D0/D1/D2 trio from one `~MeshResourceNode()` body while the image pins the
// slots separately (D1 at 0x00336a40). The vptr literal 0x006479d0 and the
// helper address 0x00336850 are also folded into the body as pool words, which
// C++ only reaches as `_ZTV` / exported-symbol references.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD0Ev()
{
    IMPORT func_00103e44
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #108]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #820]
    add r2, r1, #32
    str r1, [r4]
    add r3, r2, #20
    str r2, [r4, #8]
    cmp r0, #0
    str r3, [r4, #44]
    beq L_00336a0c
    ldr r1, [pc, #68]
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_00336a0c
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
