// NetAppLib::UI::NetAppCursorView::~NetAppCursorView (deleting) @ 0x004ca9e8
// (retail span 0x004ca9e8..0x004caa28, 64 bytes, ending with the one-word
// literal pool the `ldr =` needs).
//
// Deleting destructor as seen by the sub-object at +0xa4. It republishes the
// primary vptr 0x0064de24 on the primary object and the two secondary vptrs at
// +0xa0/+0xa4 (the same literal plus 0x6c/0x90), destroys the CursorController
// sub-object at +0xac, then the NetApplicationViewBase part at +0x0, and hands
// the primary object to operator delete.
//
// Image symbol: _ZThn164_N9NetAppLib2UI16NetAppCursorViewD0Ev
//
// Lane: asm. Adjustor thunk plus fixed vptr literal: `this` is the +0xa4
// sub-object, and the destructor reaches its sub-objects with the address chain
// `add r0, r0, #0x70` / `sub r0, r0, #0x68` (landing on primary+0xac) and then
// `sub r0, r0, #0xac` (primary+0x0). Neither the offset call nor the literal
// store has a source form.
//
// C++ equivalent:
//   // deleting half of ~NetAppCursorView, reached through the +0xa4 sub-object
//   void NetAppCursorView::Destroy()
//   {
//       NetAppCursorView* pView = (NetAppCursorView*)((u8*)this - 0xa4);   // adjustor
//       // vptr 0x0064de24 at +0x0, its +0x6c/+0x90 neighbours at +0xa0/+0xa4
//       app::tool::CursorController::~CursorController(&pView->m_unkac);             // +0xac
//       NetAppLib::System::NetApplicationViewBase::~NetApplicationViewBase(pView);   // +0x0
//       operator delete(pView);
//   }
extern "C"
{
__asm void _ZThn164_N9NetAppLib2UI16NetAppCursorViewD0Ev()
{
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    ldr r2, =0x0064de24
    push {r4, lr}
    sub r4, r0, #4
    str r2, [r0, #-0xa4]
    add r1, r2, #0x6c
    add r3, r2, #0x90
    add r0, r0, #0x70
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
