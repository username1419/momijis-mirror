// gfl2::renderingengine::scenegraph::resource::MeshResourceNode deleting
// destructor, +0x2c sub-vtable @ 0x004ce144 (124-byte retail span,
// 0x004ce144..0x004ce1c0).
//
// Enters with `this` on the NodeName sub-object at primary +0x2c. It walks back,
// reinstalls the three fixed vptrs (group 0x006479d0), uses the owner word at
// primary +0x334 (0x00336850) to release the node through that object's slot 4,
// resets the NodeName sub-object, runs ResourceNode's complete-object destructor
// and hands the primary to the owner at +0x4 through its slot 4.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD0Ev
//
// Lane: asm. Non-virtual adjustor thunk with the this adjustment folded into the
// vptr stores, which use the fixed literal 0x006479d0; a C++ destructor
// definition emits D0/D1 from one body and references `_ZTV<Class>+8`, which has
// no scatter region.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource16MeshResourceNodeD0Ev()
{
    IMPORT func_00103e44
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #108]
    push {r4, lr}
    sub r4, r0, #44
    ldr r0, [r0, #776]
    add r2, r1, #32
    str r1, [r4]
    add r3, r2, #20
    str r2, [r4, #8]
    cmp r0, #0
    str r3, [r4, #44]
    beq L_004ce18c
    ldr r1, [pc, #68]
    blx func_00103e44
    mov r1, r0
    ldr r0, [r0, #12]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004ce18c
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
