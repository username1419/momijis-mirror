// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_7 @ 0x00462a38
// (retail span 0x00462a38..0x00462a6c, 52 bytes).
//
// Survey list, vtable slot +0x1c: remembers the answer the player picked. The
// index is stored at +0xe6 first, then, when the survey controller at +0xd4 and
// its +0x88 holder both exist, the holder is handed the same index through
// func_0030a0c8.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView17OnSetInputEnabledEb
//
// Lane: asm. The answer index arrives in r1 (`strb r1, [r0, #0xe6]`) while the
// pinned symbol mangles no parameters, and the tail call pops the frame before
// branching (`pop {r4, lr}` then `b func_0030a0c8`), so no C++ declaration both
// keeps the name and reads the argument.
//
// C++ equivalent:
//   void vfunc_7(s32 answer)                    // symbol mangles no parameters
//   {
//       this->bUnkE6 = answer;                  // +0xe6
//       UNK_TYPE* pCtl = this->pUnkD4;          // +0xd4, survey controller
//       if (pCtl != NULL && pCtl->pUnk88 != NULL)
//       {
//           func_0030a0c8(pCtl->pUnk88, answer);
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView17OnSetInputEnabledEb()
{
    IMPORT func_0030a0c8
    push {r4, lr}
    strb r1, [r0, #0xe6]
    ldr r0, [r0, #0xd4]
    mov r4, r1
    cmp r0, #0
    beq |L462a68|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L462a68|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L462a68|
    pop {r4, pc}
}
}
