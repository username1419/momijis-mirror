// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_22 @ 0x0046a584
// (retail span 0x0046a584..0x0046a630, 172 bytes).
//
// Record-select lower view, vtable slot +0x58: applies the new selection state
// to the pane animation record at +0xd0. States 0, 1 and 2 select animation ids
// 0, 3 and 4 and write them to the record's own field +0x4; the path taken when
// that field already holds something other than -1 (the "never played" marker)
// first goes through a call block whose four register arguments are zeroed and
// whose call is compiled out. Any other state returns 1; a record that is not
// there returns 0 without writing.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView17OnLayoutPaneEventEi
//
// Lane: asm. The pinned symbol mangles no parameters (`...8vfunc_22Ev`) while
// the state arrives in r1, so no C++ declaration keeps the name and reads the
// argument; the body also contains the `mov r0, r0` barrier after the zeroed
// r0..r3 argument setup, the shape armcc leaves where a four-argument call was
// compiled out.
//
// C++ equivalent:
//   s32 vfunc_22(s32 state)                        // symbol mangles no parameters
//   {
//       if (state != 0 && state != 1 && state != 2)
//       {
//           return 1;
//       }
//       UNK_TYPE* pAnim = this->m_unkD0;           // +0xd0, animation record
//       if (pAnim == NULL)
//       {
//           return 0;
//       }
//       s32 anim = (state == 1) ? 3 : (state == 2) ? 4 : 0;
//       if (pAnim->nUnk4 != -1)
//       {
//           // four zeroed arguments, the call itself compiled out of retail
//       }
//       pAnim->nUnk4 = anim;
//       return 0;
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView17OnLayoutPaneEventEi()
{
    mov r2, r0
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    beq |L46a5c8|
    cmp r1, #1
    beq |L46a60c|
    cmp r1, #2
    bne |L46a608|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L46a604|
    ldr r0, [r4, #4]
    mov r5, #4
    cmn r0, #1
    beq |L46a628|
    b |L46a5e4|
|L46a5c8|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L46a604|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L46a628|
|L46a5e4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46a628|
|L46a604|
    mov r0, #0
|L46a608|
    pop {r4, r5, r6, pc}
|L46a60c|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L46a604|
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    bne |L46a5e4|
|L46a628|
    str r5, [r4, #4]
    b |L46a604|
}
}
