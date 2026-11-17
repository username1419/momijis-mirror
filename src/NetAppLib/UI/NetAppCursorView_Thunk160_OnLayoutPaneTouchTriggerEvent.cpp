// NetAppLib::UI::NetAppCursorView::OnLayoutPaneTouchTriggerEvent @ 0x004ca7d0
// (84-byte retail span, 0x004ca7d0..0x004ca824).
//
// Interface vtable at +0xa0 (0x0064de8c) slot +0x54: scans the pane-id array of
// the enclosing view (this - 0xa0) for the event id it is given and forwards the
// event to that view's handler at +0x10c. The count comes from the interface
// subobject's +0x7c and the array from the view's +0x118.
//
// Image symbol: _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEv
//
// Lane: asm. The pinned name is a pointer-adjustor thunk, which armcc emits only
// beside a secondary base's vtable, and the body keeps the `sub r12, r0, #0xa0`
// this arithmetic; it also reads the event id in r1 while the pin spells no
// parameters.
//
// C++ equivalent:
//     void OnLayoutPaneTouchTriggerEvent(u32 eventId)   // pin: ...Ev
//     {
//         NetAppCursorView* pView = ...;                // this - 0xa0
//         u32 count = m_nUnk7c;                         // +0x7c
//         for (u32 i = 0; i < count; i++)
//         {
//             if (pView->m_pPaneIds[i] == eventId)      // +0x118
//             {
//                 func_002fa28c(pView->m_pUnk10c, eventId);  // +0x10c
//                 return;
//             }
//         }
//     }
extern "C"
{
__asm void _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEv()
{
    IMPORT func_002fa28c
    sub r12, r0, #0xa0
    push {r4, r5}
    ldr r0, [r0, #0x7c]
    mov r2, r1
    mov r1, #0
    cmp r0, #0
    ldrhi r3, [r12, #0x118]
    bls |L4ca81c|
|L4ca7f0|
    ldr r4, [r3, r1, lsl #2]
    cmp r4, r2
    bne |L4ca810|
    cmp r0, r1
    bls |L4ca81c|
    ldr r0, [r12, #0x10c]
    pop {r4, r5}
    b func_002fa28c
|L4ca810|
    add r1, r1, #1
    cmp r0, r1
    bhi |L4ca7f0|
|L4ca81c|
    pop {r4, r5}
    bx lr
}
}
