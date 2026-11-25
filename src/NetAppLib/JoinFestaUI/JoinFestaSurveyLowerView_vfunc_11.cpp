// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_11 @ 0x00462584
// (retail span 0x00462584..0x004625bc, 56 bytes).
//
// Question slot +0x2c: re-enters the current survey question with answer index
// 1. It marks the view as answered at +0xe6 and, when the question list at +0xd4
// has a live question object (+0x88), asks the question helper to select it.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView13OnRemoveChildEv
//
// Lane: asm. Register allocation. Retail materialises the answer index once in
// r4 (`mov r4,#1`, then `mov r1,r4` for the tail call) and keeps this in a
// second register for the byte store, so the span is 56 bytes; the C++ spelling
// folds the constant into the call (`mov r1,#1`) and needs no saved register, so
// the section comes out 36 bytes (verify_function.py DIFF at +0x0).
//
// C++ equivalent:
//   void vfunc_11()
//   {
//       m_bAnswered = true;                       // +0xe6
//       Question* pQuestion = m_pQuestionList ? m_pQuestionList->pCurrent : NULL;  // +0xd4/+0x88
//       if (pQuestion != NULL)
//           func_0030a0c8(pQuestion, 1);          // the question helper
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView13OnRemoveChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xd4]
    mov r4, #1
    strb r4, [r1, #0xe6]
    cmp r0, #0
    beq |L4625b8|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L4625b8|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L4625b8|
    pop {r4, pc}
}
}
