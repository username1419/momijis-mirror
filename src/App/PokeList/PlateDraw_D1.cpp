// App::PokeList::PlateDraw::~PlateDraw @ 0x002ecfa0 (retail span
// 0x002ecfa0..0x002ed020, 128 bytes).
// Complete-object destructor. Republishes the class vptr and releases the four
// helpers the plate owns at +0xc, +0x10, +0x14 and +0x18, clearing each slot.
//
// Image symbol: _ZN3App8PokeList9PlateDrawD1Ev
//
// Lane: asm, destructor. The two non-polymorphic members are freed with a direct
// `_ZdlPv` call while the two polymorphic ones go through vtable slot 1, and the
// whole sequence starts from a fixed vptr literal (0x0064665c). A C++ body would
// have to spell `delete` for all four, reference `_ZTVN3App8PokeList9PlateDrawE`
// instead of the literal, and would also emit the D0/D2 bodies that retail pins
// separately (notes/asm_to_cpp.md, destructors).
extern "C"
{
__asm void _ZN3App8PokeList9PlateDrawD1Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x18]
    ldr r1, =0x0064665c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_2ecfc8
    bl _ZdlPv
    str r5, [r4, #0x18]
L_2ecfc8
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq L_2ecfdc
    bl _ZdlPv
    str r5, [r4, #0x14]
L_2ecfdc
    ldr r0, [r4, #0x10]
    cmp r0, #0
    beq L_2ecff8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #0x10]
L_2ecff8
    ldr r0, [r4, #0xc]
    cmp r0, #0
    beq L_2ed014
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #0xc]
L_2ed014
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
