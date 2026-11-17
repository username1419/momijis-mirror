// app::tool::InfoWindowSheetType::vfunc_23 (vtable slot 0x5c) -- true while the
// window state at +0xbc is 2 or 3.
//
// Retail span 0x004aa3d0..0x004aa3e8 (24 bytes).
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType8vfunc_23Ev()
{
    ldrb r0, [r0, #188]
    cmp r0, #2
    cmpne r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
}
}
