// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::PaneListItemSelectListener
// @ 0x004cc848 (retail span 0x004cc848..0x004cc938, 240 bytes, no literal pool).
//
// Entry 0 of the fourth base's vtable (0x0064dc84 at +0xcc). Once the primary
// object's vtable slot 0x20 and the input flag at +0x11d let it through, it tells
// the view about the selection (func_0046eb3c), looks the player's data up from the
// index in r1 (func_0046ea84) and publishes it into the cursor record at +0xf8: the
// state at +4 becomes 9 when the data's +0x2c2 flag is set and 8 when it is not,
// and the record's +8/+0xc pointers and +0x10 flag are written. The tail call
// func_0046b508 then gets the flag byte at +0x129 combined with the data's +0x2c9
// bit.
//
// Image symbol: _ZThn204_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase31PaneListItemSelectListenerThunkEj
//
// Lane: asm. The symbol is the compiler's thunk spelling (`_ZThn204_`), the body
// re-adjusts `this` with `sub r5, r0, #0xcc` and reaches the +0x129 flag through
// `add r8, r5, #256` / `[r8, #41]`, and both state paths run into the same zeroed
// register block (`mov r3, #0` .. `mov r0, r0`, then two `nop`s) that calls
// nothing. The member offsets have no declaration in the class header.
//
// C++ equivalent:
//   void JoinFestaPlayerListSelectLowerViewBase::PaneListItemSelectListener(u32 index)
//   {
//       // this == primary + 0xcc
//       if (vfunc_8() != 0)                                         // primary vtable slot 0x20
//           return;
//       if (bUnk11d == 0)
//           return;
//       func_0046eb3c(this);
//       void* pPlayerData = getJoinFestaPlayerData(this, index);     // func_0046ea84
//       if (pPlayerData != NULL && m_pUnkF8 != NULL)
//       {
//           if (m_pUnkF8->dwUnk04 != 0xffffffff)
//           {
//               // retail zeroes r0..r3 here and calls nothing
//           }
//           m_pUnkF8->dwUnk04 = (pPlayerData->bUnk2c2 != 0) ? 9 : 8;
//           m_pUnkF8->pUnk08 = pPlayerData;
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
__asm void _ZThn204_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase31PaneListItemSelectListenerThunkEj()
{
    IMPORT func_0046eb3c
    IMPORT func_0046ea84 // getJoinFestaPlayerData
    IMPORT func_0046b508
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #0xcc
    mov r4, r1
    ldr r0, [r0, #-0xcc]
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    bne |L4cc934|
    ldrb r0, [r5, #0x11d]
    add r8, r5, #256
    cmp r0, #0
    beq |L4cc934|
    mov r0, r5
    bl func_0046eb3c
    mov r1, r4
    mov r0, r5
    bl func_0046ea84
    movs r4, r0
    ldrne r6, [r5, #0xf8]
    cmpne r6, #0
    beq |L4cc900|
    ldrb r0, [r4, #0x2c2]
    cmp r0, #0
    ldr r0, [r6, #4]
    beq |L4cc8dc|
    cmn r0, #1
    mov r7, #9
    beq |L4cc8e8|
|L4cc8bc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L4cc8e8|
|L4cc8dc|
    cmn r0, #1
    mov r7, #8
    bne |L4cc8bc|
|L4cc8e8|
    str r7, [r6, #4]!
    mov r1, #1
    str r4, [r6, #4]
    ldr r0, [r5, #0xf8]
    str r4, [r0, #0xc]
    strb r1, [r0, #0x10]
|L4cc900|
    ldrb r1, [r8, #41]
    mov r0, r5
    cmp r1, #0
    cmpne r4, #0
    beq |L4cc928|
    ldrb r1, [r4, #0x2c9]
    pop {r4, r5, r6, r7, r8, lr}
    cmp r1, #0
    movne r1, #1
    b func_0046b508
|L4cc928|
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b func_0046b508
|L4cc934|
    pop {r4, r5, r6, r7, r8, pc}
}
}
