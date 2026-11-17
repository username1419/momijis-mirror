// NetAppLib::UI::NetAppCursorView deleting destructor @ 0x004740dc (retail span
// 0x004740dc..0x0047411c, 64 bytes: code plus the 4-byte vtable literal).
// Republishes the NetAppCursorView vptr 0x0064de24 and the two table words at
// +0xa0/+0xa4, destroys the CursorController subobject at +0xac, runs
// NetApplicationViewBase::~NetApplicationViewBase on the primary object, then frees
// it through _ZdlPv.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorViewD0Ev
//
// Embedded asm: three vptr words come from one pool literal and its fixed
// +0x6c/+0x90 offsets, the subobject destructor is reached by the `add #0x114` /
// `sub #0x68` pair, and the body ends in the fixed `b _ZdlPv` tail call.
//
// C++ shape: publish the vptrs, destroy the subobject and the base, delete this.

extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorViewD0Ev()
{
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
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
    sub r0, r0, #0xac
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
