// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView::vfunc_22, +0xa0-adjusted
// copy @ 0x004ca6ac (retail span 0x004ca6ac..0x004ca6fc, 80 bytes).
// Only mode 0 is handled: it stores the cursor id 0 in the record at primary+0xa4 and
// returns 0, while any other mode returns 1 without touching the record.
//
// Image symbol: _ZThn160_N9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView22OnLayoutPaneEventThunkEi
//
// Embedded asm: adjustor thunk; the cursor write keeps a compiled-out GFL_ASSERT as
// bare `mov r0..r3,#0` argument setup with no call plus a `mov r0, r0` barrier.
//
// C++ shape: if (mode != 0) return 1; if (m_pCursor == NULL) return 0;
// m_pCursor->m_id = 0; return 0;
extern "C"
{
__asm void _ZThn160_N9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView22OnLayoutPaneEventThunkEi()
{
    sub r2, r0, #0xa0
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne |L4ca6f8|
    ldr r4, [r2, #0xa4]
    cmp r4, #0
    beq |L4ca6f4|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L4ca6f0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4ca6f0|
    str r5, [r4, #4]
|L4ca6f4|
    mov r0, #0
|L4ca6f8|
    pop {r4, r5, r6, pc}
}
}
