// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_22 @ 0x004628ec
// (retail span 0x004628ec..0x00462a38, 332 bytes, including the five absolute
// target words of the jump table at 0x00462908, which the body falls through).
//
// Survey list, vtable slot +0x58: dispatches on the answer group id in r1.
// Groups 0, 1 and 2 start the answer-pane animation, writing ids 0, 3 and 4 into
// the animation record at +0xd0 (field +0x4) when that record exists. Groups 3
// and 4 ask the survey controller at +0xd4 to refresh the state byte cached at
// +0xe4, with argument -1 for group 3 and 1 for group 4, but only when +0xe5 is
// clear, the controller exists, its +0x88 holder is set and the cached byte is
// still 0; both then clear +0xe5 and return 0. Any group above 4 returns 1.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView17OnLayoutPaneEventEi
//
// Lane: asm. The switch is `ldrcc pc, [pc, r1, lsl #2]` over five absolute
// target words stored inside the function's own span, and the group id arrives
// in r1 although the pinned symbol mangles no parameters. Neither the inline
// table words nor that argument has a source form, and the 0..2 cases keep the
// compiled-out four-zeroed-argument block (`mov r0, r0` barrier) before the
// animation store.
//
// C++ equivalent:
//   s32 vfunc_22(s32 group)                        // symbol mangles no parameters
//   {
//       switch (group)
//       {
//       case 0:
//       case 1:
//       case 2:
//       {
//           UNK_TYPE* pAnim = this->m_unkD0;       // +0xd0, animation record
//           if (pAnim == NULL)
//           {
//               return 0;
//           }
//           s32 anim = (group == 1) ? 3 : (group == 2) ? 4 : 0;
//           if (pAnim->nUnk4 != -1)
//           {
//               // four zeroed arguments, the call itself compiled out of retail
//           }
//           pAnim->nUnk4 = anim;
//           return 0;
//       }
//       case 3:
//       case 4:
//           if (this->bUnkE5 == 0 && this->pUnkD4 != NULL && this->pUnkD4->pUnk88 != NULL &&
//               this->bUnkE4 == 0)
//           {
//               this->bUnkE4 = func_00309888(this->pUnkD4->pUnk88, (group == 3) ? -1 : 1);
//           }
//           this->bUnkE5 = 0;
//           return 0;
//       default:
//           return 1;
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView17OnLayoutPaneEventEi()
{
    IMPORT func_00309888
    push {r4, r5, r6, lr}
    mov r4, r0
    cmp r1, #5
    mov r5, #0
    mov r0, #1
    ldrcc pc, [pc, r1, lsl #2]
    pop {r4, r5, r6, pc}
    DCD 0x0046291c
    DCD 0x00462960
    DCD 0x00462980
    DCD 0x004629a4
    DCD 0x004629f0
|L46291c|
    ldr r4, [r4, #0xd0]
    cmp r4, #0
    beq |L462958|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L46299c|
|L462938|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L46299c|
|L462958|
    mov r0, #0
    pop {r4, r5, r6, pc}
|L462960|
    ldr r4, [r4, #0xd0]
    cmp r4, #0
    beq |L462958|
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    beq |L46299c|
    b |L462938|
|L462980|
    ldr r4, [r4, #0xd0]
    cmp r4, #0
    beq |L462958|
    ldr r0, [r4, #4]
    mov r5, #4
    cmn r0, #1
    bne |L462938|
|L46299c|
    str r5, [r4, #4]
    b |L462958|
|L4629a4|
    ldrb r0, [r4, #0xe5]
    cmp r0, #0
    bne |L4629e4|
    ldr r0, [r4, #0xd4]
    cmp r0, #0
    beq |L4629e4|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    nop
    beq |L4629e4|
    ldrb r1, [r4, #0xe4]
    cmp r1, #0
    bne |L4629e4|
    mvn r1, #0
    bl func_00309888
    strb r0, [r4, #0xe4]
|L4629e4|
    mov r0, #0
    strb r5, [r4, #0xe5]
    pop {r4, r5, r6, pc}
|L4629f0|
    ldrb r0, [r4, #0xe5]
    cmp r0, #0
    bne |L4629e4|
    ldr r0, [r4, #0xd4]
    cmp r0, #0
    beq |L4629e4|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    nop
    beq |L4629e4|
    ldrb r1, [r4, #0xe4]
    cmp r1, #0
    bne |L4629e4|
    mov r1, #1
    bl func_00309888
    strb r0, [r4, #0xe4]
    nop
    b |L4629e4|
}
}
