// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode
// complete-object destructor, +0x2c sub-vtable @ 0x004ce460 (92-byte retail
// span, 0x004ce460..0x004ce4bc).
//
// Enters with `this` on the NodeName sub-object at primary +0x2c. It walks back,
// reinstalls the class's three fixed vptrs (group 0x00647c2c: primary, the +0x8
// NodeTrait table and the +0x2c NodeName table), releases the +0x78 owner
// through its slot 4 and clears that field, resets the NodeName sub-object, then
// tail-calls ResourceNode's complete-object destructor on the primary.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD1Ev
//
// Lane: asm. Non-virtual adjustor thunk whose this adjustment is folded into the
// vptr stores, and those stores use the fixed literal 0x00647c2c. A C++
// destructor definition emits D0/D1 from one body, references `_ZTV<Class>+8`
// (no scatter region) and lets the thunk emitter write its own adjustment.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r3, [pc, #80]
    push {r4, lr}
    sub r4, r0, #44
    add r0, r3, #32
    ldr r1, [r4, #120]
    add r2, r3, #52
    str r0, [r4, #8]
    str r2, [r4, #44]
    cmp r1, #0
    str r3, [r4]
    beq L_004ce4a4
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #120]
L_004ce4a4
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647c2c
}
}
