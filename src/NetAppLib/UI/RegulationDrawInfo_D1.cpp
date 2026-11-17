// NetAppLib::UI::RegulationDrawInfo complete destructor: republish the vtable
// and destroy the embedded Regulation at +0x8.
//
// Retail span 0x00474ac4 (28 bytes, ends with the vtable literal).
extern "C"
{
__asm void _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev()
{
    IMPORT _ZN10RegulationD1Ev
    ldr r1, =0x0064df70
    push {r4, lr}
    str r1, [r0], #8
    bl _ZN10RegulationD1Ev
    sub r0, r0, #8
    pop {r4, pc}
}
}
