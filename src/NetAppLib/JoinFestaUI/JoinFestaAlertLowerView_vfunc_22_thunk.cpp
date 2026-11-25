// NetAppLib::JoinFestaUI::JoinFestaAlertLowerView::vfunc_2 @ 0x004ca588
// (200-byte retail span, 0x004ca588..0x004ca650).
//
// Second-base entry (`_ZThn160_`): it moves this back to the enclosing view
// (-0xa0) and re-applies one of the alert's three animation steps, chosen by the
// state argument, to the cursor object at +0xa8. Each step writes its own state
// into the cursor's word at +4; step 0 also copies the view's float at +0xac into
// the cursor's +8. An unknown state leaves the cursor alone and reports 1.
//
// Image symbol: _ZThn160_N9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView17OnLayoutPaneEventEi
//
// Lane: asm. The pinned name is a pointer-adjustor thunk, which armcc emits only
// beside a secondary base's vtable, and the arms keep the `sub r2, r0, #0xa0`
// form plus the `mov r0, r0` interworking barrier of the compiled-out assert. The
// pin also spells no parameters while the body reads r1.
//
// C++ equivalent:
//     s32 vfunc_2(s32 state)                     // the pin spells no parameters
//     {
//         JoinFestaAlertLowerView* pView = ...;  // this - 0xa0
//         AlertCursor* pCursor = pView->pCursor; // +0xa8
//         if (pCursor == NULL)
//         {
//             return 0;
//         }
//         if (state == 0)
//         {
//             pCursor->nUnk04 = 0;
//             pCursor->fUnk08 = pView->fUnkAc;   // +0xac
//             return 0;
//         }
//         if (state == 1)
//         {
//             pCursor->nUnk04 = 1;
//             return 0;
//         }
//         if (state == 2)
//         {
//             pCursor->nUnk04 = 2;
//             return 0;
//         }
//         return 1;
//     }
extern "C"
{
__asm void _ZThn160_N9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView17OnLayoutPaneEventEi()
{
    push {r4, r5, r6, lr}
    sub r2, r0, #0xa0
    cmp r1, #0
    vpush {d8}
    mov r0, #1
    beq |L4ca5d0|
    cmp r1, #1
    beq |L4ca618|
    cmp r1, #2
    bne |L4ca610|
    ldr r4, [r2, #0xa8]
    cmp r4, #0
    beq |L4ca60c|
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq |L4ca648|
    b |L4ca634|
|L4ca5d0|
    ldr r4, [r2, #0xa8]
    cmp r4, #0
    beq |L4ca60c|
    ldr r0, [r4, #4]
    vldr s16, [r2, #0xac]
    mov r5, #0
    cmn r0, #1
    beq |L4ca604|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4ca604|
    str r5, [r4, #4]
    vstr s16, [r4, #8]
|L4ca60c|
    mov r0, #0
|L4ca610|
    vpop {d8}
    pop {r4, r5, r6, pc}
|L4ca618|
    ldr r4, [r2, #0xa8]
    cmp r4, #0
    beq |L4ca60c|
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq |L4ca648|
|L4ca634|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4ca648|
    str r5, [r4, #4]
    b |L4ca60c|
}
}
