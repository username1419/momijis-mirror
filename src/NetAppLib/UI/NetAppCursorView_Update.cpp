// NetAppLib::UI::NetAppCursorView::Update @ 0x00473fe8
// (retail span 0x00473fe8..0x00474018, 48 bytes).
//
// Cursor view, vtable slot +0x34: updates the view itself first, then, when the
// cursor is enabled (+0x120), lets the controller at +0x10c update. Nothing else
// is touched, so the only ordering that matters is base view first, controller
// second.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv
//
// Lane: asm. The controller's update is fetched from its raw vptr (`ldr r0, [r4,
// #0x10c]`, `ldr r1, [r0]`, `ldr r1, [r1, #16]`) and taken as a tail call with
// the frame already popped (`pop {r4, lr}` then `bx r1`); a C++ virtual call in
// tail position leaves armcc to choose between a call-plus-return and a restored
// frame, so the four-instruction dispatch and popped frame are not reproducible
// from source.
//
// C++ equivalent:
//   void NetAppCursorView::Update()
//   {
//       app::ui::UIView::Update();          // base view first
//       if (m_unk120)                       // +0x120, cursor enabled
//       {
//           m_unk10c->OnUpdate();           // app::tool::CursorController, slot +0x10
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    push {r4, lr}
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    ldrb r0, [r4, #0x120]
    cmp r0, #0
    beq |L474014|
    ldr r0, [r4, #0x10c]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    pop {r4, lr}
    bx r1
|L474014|
    pop {r4, pc}
}
}
