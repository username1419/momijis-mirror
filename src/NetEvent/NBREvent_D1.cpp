// NetEvent::NBR::NBREvent deleting destructor @ 0x0043bde4 (retail span
// 0x0043bde4..0x0043be80, 156 bytes: 152 of code plus a 4-byte literal pool word; vtable
// slot 0x4).
// Releases the session object at +0x118, then for each of the four slots the object at
// +0xb8 + i*0x10 and the heap pml::PokeParty at +0xb4 + i*0x10 (destructor 0x00327534),
// destroys the NetAppLib::UI::RegulationDrawInfo at +0xf4, runs the NetEventBase destructor
// and frees the object with operator delete.
//
// Image symbol: _ZN8NetEvent3NBR8NBREventD0Ev
//
// Embedded asm: both vptr values are fixed pool literals with no relocatable _ZTV, and the
// free is a `b _ZdlPv` tail call after the base destructor.

extern "C"
{
// C++ shape: release the session object, run the four party slots, destroy the draw info,
// then delete this.
__asm void _ZN8NetEvent3NBR8NBREventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    IMPORT func_00327534
    IMPORT _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    ldr r1, [pc, #144]
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0, #280]
    add r2, r1, #40
    str r1, [r6]
    cmp r0, #0
    str r2, [r6, #24]
    beq L_0043be14
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
L_0043be14
    mov r4, #0
L_0043be18
    add r5, r6, r4, lsl #4
    ldr r0, [r5, #184]
    cmp r0, #0
    beq L_0043be34
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0043be34
    ldr r0, [r5, #180]
    cmp r0, #0
    beq L_0043be50
    bl func_00327534
    nop
    nop
    bl _ZdlPv
L_0043be50
    add r4, r4, #1
    cmp r4, #4
    blt L_0043be18
    add r0, r6, #244
    bl _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    sub r0, r0, #244
    nop
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
    DCD 0x0064cce8
}
}
