// NetAppLib::UI::NetAppCursorView::~NetAppCursorView @ 0x0047411c (60-byte
// retail span, 0x0047411c..0x00474158).
//
// Complete-object destructor: republishes the primary vptr and both interface
// vptrs of the sub-object at +0xa0, destroys the embedded
// app::tool::CursorController at +0xac, then chains NetApplicationViewBase.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorViewD1Ev
//
// Lane: vptr literals. Retail writes 0x0064de24 at +0x0 and the two interface
// vptrs as `add r1,r2,#0x6c` / `add r3,r2,#0x90` of that same literal, where
// include/NetAppLib/UI/NetAppCursorView.h declares `virtual ~NetAppCursorView()`
// and C++ stores a `_ZTV` reference instead; as the class's key function the
// definition would place `_ZTV` here, which has no scatter region. Retail also
// reaches +0xac as `add r0,r0,#0x114; mov r0,r0; sub r0,r0,#0x68`.
extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorViewD1Ev()
{
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    ldr r2, =0x0064de24
    push {r4, lr}
    add r4, r0, #0xa0
    str r2, [r0]
    add r1, r2, #0x6c
    add r3, r2, #0x90
    add r0, r0, #0x114
    stm r4, {r1, r3}
    mov r0, r0
    sub r0, r0, #0x68
    bl _ZN3app4tool16CursorControllerD1Ev
    pop {r4, lr}
    sub r0, r0, #0xac
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
