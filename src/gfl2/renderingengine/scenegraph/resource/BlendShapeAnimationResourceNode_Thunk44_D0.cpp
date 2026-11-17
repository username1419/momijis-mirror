// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode
// deleting destructor, +0x2c sub-vtable @ 0x004ce51c (116-byte retail span,
// 0x004ce51c..0x004ce590).
//
// Enters with `this` on the NodeName sub-object at primary +0x2c. It walks back,
// reinstalls the class's three fixed vptrs (group 0x00647f18: primary, the +0x8
// NodeTrait table and the +0x2c NodeName table), releases the +0x90 owner
// through its slot 4 and clears that field, resets the NodeName sub-object, runs
// ResourceNode's complete-object destructor and finally hands the primary to the
// owner at +0x4 through its slot 4.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD0Ev
//
// Lane: asm. Non-virtual adjustor thunk whose this adjustment is folded into the
// vptr stores, and those stores use the fixed literal 0x00647f18. A C++
// destructor definition emits D0/D1 from one body, references `_ZTV<Class>+8`
// (no scatter region) and lets the thunk emitter write its own adjustment, so
// neither the pin nor the instruction schedule is reachable from source.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    ldr r1, [r0, #144]
    sub r4, r0, #44
    ldr r0, [pc, #92]
    cmp r1, #0
    add r2, r0, #32
    str r0, [r4]
    add r3, r2, #20
    str r2, [r4, #8]
    str r3, [r4, #44]
    beq L_004ce560
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #188]
L_004ce560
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
    DCD 0x00647f18
}
}
