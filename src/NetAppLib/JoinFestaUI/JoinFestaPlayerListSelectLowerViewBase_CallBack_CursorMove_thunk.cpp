// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::CallBack_CursorMove
// @ 0x004cc634 (retail span 0x004cc634..0x004cc6a0, 108 bytes, no literal pool).
//
// Entry 0 of the third base's vtable (0x0064dc6c at +0xc8): the copy of
// CallBack_CursorMove that answers through that subobject. It looks the selected
// player's data up (func_0046ea84) from the callback's last argument, publishes it
// into the cursor record at +0xf8 (state at +0xc, flag at +0x10) and then hands
// func_0046b508 the flag byte at +0x129 combined with the player data's +0x2c9 bit
// as its second argument. The two pointer arguments and the first index are never
// read.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKvjj
//
// Lane: asm. The symbol is the compiler's thunk spelling (`_ZThn200_`), the body
// re-adjusts `this` with `sub r4, r0, #0xc8`, recovers the callback's last argument
// from `[sp, #8]` because it was pushed to the stack, and the class header models
// no members, so +0xf8 and +0x129 can only be reached with pointer casts.
//
// C++ equivalent:
//   void JoinFestaPlayerListSelectLowerViewBase::CallBack_CursorMove(void* pArg1, const void* pArg2,
//                                                                  u32 index, u32 row)
//   {
//       // this == primary + 0xc8
//       void* pPlayerData = getJoinFestaPlayerData(this, row);   // func_0046ea84
//       if (pPlayerData != NULL && m_pUnkF8 != NULL)
//       {
//           m_pUnkF8->pUnk0c = pPlayerData;
//           m_pUnkF8->bUnk10 = 1;
//       }
//       if (bUnk129 != 0 && pPlayerData != NULL && pPlayerData->bUnk2c9 != 0)
//           func_0046b508(this, 1);
//       else
//           func_0046b508(this, 0);
//   }

extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKvjj()
{
    IMPORT func_0046ea84 // getJoinFestaPlayerData
    IMPORT func_0046b508
    push {r4, lr}
    sub r4, r0, #0xc8
    ldr r1, [sp, #8]
    mov r0, r4
    bl func_0046ea84
    cmp r0, #0
    ldrne r1, [r4, #0xf8]
    cmpne r1, #0
    beq |L4cc664|
    mov r2, #1
    str r0, [r1, #0xc]
    strb r2, [r1, #0x10]
|L4cc664|
    ldrb r1, [r4, #0x129]
    cmp r1, #0
    cmpne r0, #0
    beq |L4cc690|
    ldrb r0, [r0, #0x2c9]
    cmp r0, #0
    mov r0, r4
    pop {r4, lr}
    movne r1, #1
    moveq r1, #0
    b func_0046b508
|L4cc690|
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b func_0046b508
}
}
