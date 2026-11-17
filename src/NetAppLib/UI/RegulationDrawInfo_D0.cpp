// NetAppLib::UI::RegulationDrawInfo deleting destructor: destroy the embedded
// Regulation at +0x8 then operator delete.
//
// Retail span 0x00474aa4 (32 bytes, ends with the vtable literal).
extern "C"
{
__asm void _ZN9NetAppLib2UI18RegulationDrawInfoD0Ev()
{
    IMPORT _ZN10RegulationD1Ev
    IMPORT _ZdlPv
    ldr r1, =0x0064df70
    push {r4, lr}
    str r1, [r0], #8
    bl _ZN10RegulationD1Ev
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
}
}
