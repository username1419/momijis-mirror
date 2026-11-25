// NetAppLib::UI::NetAppCursorView::CursorController_OnEvent @ 0x004ca9a4
// (retail span 0x004ca9a4..0x004ca9e8, 68 bytes).
//
// Entry in the view's second interface vtable (the sub-object at +0xa4) for the
// cursor controller's event callback. Only an event whose type in r2 is 1, and
// whose index field `[r1+0x10]` is below the view's entry count at +0x11c, is
// acted on: it hands the count-indexed object from the +0x118 table and the
// object at +0x10 to func_002f326c. Every other event, and an index at or past
// the count, returns immediately.
//
// Image symbol: _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEP16CursorControllerh
//
// Lane: asm. Non-virtual adjustor thunk: `this` is the +0xa4 sub-object and the
// body recovers the primary object with `sub r4, r0, #0xa4` because every member
// it reads (+0x10, +0x118, +0x11c) is laid out on the primary. The event type
// arrives in r2 and the event object in r1 although the pinned symbol mangles no
// parameters, so no C++ declaration carries the call.
//
// C++ equivalent:
//   void CursorController_OnEvent(void* pEvent, u32 eventType)   // symbol mangles no parameters
//   {
//       NetAppCursorView* pView = (NetAppCursorView*)((u8*)this - 0xa4);   // adjustor
//       if (eventType != 1)
//       {
//           return;
//       }
//       u32 index = *(u32*)((u8*)pEvent + 0x10);
//       if (pView->m_unk11c == 0 || pView->m_unk11c <= index)   // +0x11c, entry count
//       {
//           return;
//       }
//       func_002f326c(pView->m_unk10, ((UNK_TYPE*)pView->m_unk118)[index]);
//   }
extern "C"
{
__asm void _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEP16CursorControllerh()
{
    IMPORT func_002f326c
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub r4, r0, #0xa4
    bne |L4ca9e4|
    ldr r0, [r4, #0x11c]
    ldr r5, [r1, #16]
    cmp r0, #0
    beq |L4ca9e4|
    cmp r0, r5
    bls |L4ca9e4|
    mov r0, r4
    ldr r0, [r0, #16]
    ldr r1, [r4, #0x118]
    ldr r1, [r1, r5, lsl #2]
    pop {r4, r5, r6, lr}
    b func_002f326c
|L4ca9e4|
    pop {r4, r5, r6, pc}
}
}
