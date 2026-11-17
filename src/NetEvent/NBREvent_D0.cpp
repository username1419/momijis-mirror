// NetEvent::NBR::NBREvent @ 0x0043be80 (retail span 0x0043be80..0x0043bf10,
// 144 bytes).
// Destructor of the narrow-band event: it restores both vptrs of the
// multiple-inheritance group, releases the four owned party slots and the object
// at +0x28, destroys the regulation block at +0xf4 and then runs the NetEventBase
// destructor.
//
// Image symbol: _ZN8NetEvent3NBR8NBREventD1Ev
//
// Lane: exact bytes only reachable from asm. This is the class's complete-object
// destructor: a C++ `~NBREvent()` definition emits the D0, D1 and D2 variants in
// one TU (retail pins D1 alone, D0 is its own entry at 0x0043bde4) and spells the
// two vptr stores as `_ZTV<NBREvent>` references instead of retail's literal pair
// 0x0064cce8 / 0x0064cd10 (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN8NetEvent3NBR8NBREventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    IMPORT func_00327534
    IMPORT _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    ldr r1, [pc, #132]
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0, #280]
    add r2, r1, #40
    str r1, [r6]
    cmp r0, #0
    str r2, [r6, #24]
    beq L_0043beb0
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
L_0043beb0
    mov r4, #0
L_0043beb4
    add r5, r6, r4, lsl #4
    ldr r0, [r5, #184]
    cmp r0, #0
    beq L_0043bed0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0043bed0
    ldr r0, [r5, #180]
    cmp r0, #0
    beq L_0043beec
    bl func_00327534
    nop
    nop
    bl _ZdlPv
L_0043beec
    add r4, r4, #1
    cmp r4, #4
    blt L_0043beb4
    add r0, r6, #244
    bl _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    pop {r4, r5, r6, lr}
    sub r0, r0, #244
    b _ZN8NetEvent12NetEventBaseD1Ev
    DCD 0x0064cce8
}
}
