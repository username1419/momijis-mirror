// gfl2::renderingengine::scenegraph::resource::MeshResourceNode complete-object
// destructor, +0x8 sub-vtable @ 0x004d027c (100-byte retail span,
// 0x004d027c..0x004d02e0).
//
// Enters with `this` on the NodeTrait sub-object at primary +0x8. It walks back,
// reinstalls the three fixed vptrs (group 0x006479d0), uses the owner word at
// primary +0x334 (0x00336850) to release the node through that object's slot 4,
// resets the NodeName sub-object at +0x2c, then tail-calls ResourceNode's
// complete-object destructor on the primary.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD1Ev
//
// Lane: asm. Non-virtual adjustor thunk with the this adjustment folded into the
// vptr stores, which use the fixed literal 0x006479d0; a C++ destructor
// definition emits D0/D1 from one body and references `_ZTV<Class>+8`, which has
// no scatter region.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD1Ev()
{
    IMPORT func_00103e44
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r3, [pc, #84]
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #812]
    add r1, r3, #32
    add r2, r3, #52
    str r1, [r4, #8]
    str r2, [r4, #44]
    cmp r0, #0
    str r3, [r4]
    beq L_004d02c4
    ldr r1, [pc, #44]
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004d02c4
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x006479d0
    DCD 0x00336850
}
}
