// NetAppLib::UI::NetAppCursorView::~NetAppCursorView @ 0x004caa28
// (retail span 0x004caa28..0x004caa64, 60 bytes, ending with the one-word
// literal pool the `ldr =` needs).
//
// Complete destructor as seen by the sub-object at +0xa4: republishes the primary
// vptr 0x0064de24 and the two secondary vptrs at +0xa0/+0xa4 (the literal plus
// 0x6c/0x90), destroys the CursorController sub-object at +0xac and tail-calls
// the NetApplicationViewBase destructor on the primary object at +0x0. It is the
// same body as the deleting destructor minus the final operator delete.
//
// Image symbol: _ZThn164_N9NetAppLib2UI16NetAppCursorViewD1Ev
//
// Lane: asm. Adjustor thunk plus fixed vptr literal: `this` is the +0xa4
// sub-object, the destructor reaches its sub-objects through
// `add r0, r0, #0x70` / `sub r0, r0, #0x68` and `sub r0, r0, #0xac`, and it ends
// in a tail branch to the base destructor. No C++ destructor spells either the
// literal store or that offset chain.
//
// C++ equivalent:
//   // complete half of ~NetAppCursorView, reached through the +0xa4 sub-object
//   void NetAppCursorView::Destroy()
//   {
//       NetAppCursorView* pView = (NetAppCursorView*)((u8*)this - 0xa4);   // adjustor
//       // vptr 0x0064de24 at +0x0, its +0x6c/+0x90 neighbours at +0xa0/+0xa4
//       app::tool::CursorController::~CursorController(&pView->m_unkac);             // +0xac
//       NetAppLib::System::NetApplicationViewBase::~NetApplicationViewBase(pView);   // +0x0
//   }
extern "C"
{
__asm void _ZThn164_N9NetAppLib2UI16NetAppCursorViewD1Ev()
{
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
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
    pop {r4, lr}
    sub r0, r0, #0xac
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
