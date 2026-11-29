// gfl2::ui::TouchPanel::UpdateState @ 0x004b404c (360-byte retail span,
// 0x004b404c..0x004b41b4).
//
// Device slot 0x10: derives the frame's touch state (position, pressed, held and
// released flags, and the double-tap flag) from the current raw record at +0x24
// and the previous one at +0x28, after Device::Update has sampled both. It runs
// once per frame for every registered panel and is the only writer of the state
// buffer the Get*/IsTouch accessors read.
//
// Image symbol: _ZN4gfl22ui10TouchPanel11UpdateStateEPNS0_15TouchPanelStateEPNS0_15CTR_TouchSampleES5_
//
// Lane: asm. Retail reads its three arguments from r1 (output state), r2 (current
// raw record) and r3 (previous raw record) while the image pins the slot with no
// parameters (`...UpdateStateEv`, inherited from Device's spelling). A C++ definition
// has to declare them, which changes the mangled name and breaks the `:gdef:`
// pin; the conversion is blocked on the pin, not on the body (notes/asm_to_cpp.md
// "Arity pinned as Ev").
//
// C++ equivalent:
//   void TouchPanel::UpdateState(TouchState* pOut, TouchRecord* pCur, TouchRecord* pPrev)
//   {
//     if (pCur->valid)  { pOut->x = pCur->x;  pOut->y = pCur->y; }
//     if (pPrev->valid) {
//       pOut->prevX = pPrev->x; pOut->prevY = pPrev->y;
//       released = (pCur->valid == 0);
//     }
//     if (pOut->heldFlag && released) { clear pOut->pressed/heldFlag/unkA/unkB; return; }
//     if (pOut->unkA && press)      { pOut->pressed = 1; ... pOut->unkB = IsRepeat(); return; }
//     pOut->pressed = pCur->valid;
//     pOut->heldFlag |= press;
//     pOut->unkA |= released;
//     pOut->unkB = IsRepeat() && pCur->valid;
//   }
extern "C"
{
__asm void _ZN4gfl22ui10TouchPanel11UpdateStateEPNS0_15TouchPanelStateEPNS0_15CTR_TouchSampleES5_()
{
    IMPORT func_004b437c
    push {r4, r5, r6, lr}
    mov r5, r2
    ldrb r2, [r2, #4]
    mov r4, r1
    cmp r2, #0
    beq L_004b4074
    ldrh r1, [r5]
    strh r1, [r4]
    ldrh r1, [r5, #2]
    strh r1, [r4, #2]
L_004b4074
    ldrb r1, [r3, #4]
    cmp r1, #0
    beq L_004b40ac
    ldrh r1, [r3]
    strh r1, [r4, #4]
    ldrh r1, [r3, #2]
    strh r1, [r4, #6]
    ldrb r1, [r3, #4]
    cmp r1, #0
    beq L_004b40ac
    ldrb r1, [r5, #4]
    cmp r1, #0
    moveq r2, #1
    beq L_004b40b0
L_004b40ac
    mov r2, #0
L_004b40b0
    ldrb r1, [r3, #4]
    cmp r1, #0
    bne L_004b40cc
    ldrb r1, [r5, #4]
    cmp r1, #0
    movne ip, #1
    bne L_004b40d0
L_004b40cc
    mov ip, #0
L_004b40d0
    ldrb lr, [r4, #9]
    mov r1, #0
    cmp lr, #0
    cmpne r2, #0
    beq L_004b40f8
    strb r1, [r4, #8]
    strb r1, [r4, #9]
    strb r1, [r4, #10]
    strb r1, [r4, #11]
    pop {r4, r5, r6, pc}
L_004b40f8
    ldrb r2, [r4, #10]
    cmp r2, #0
    cmpne ip, #0
    beq L_004b4128
    mov r2, #1
    strb r2, [r4, #8]
    strb r1, [r4, #9]
    strb r1, [r4, #10]
    ldr r0, [r0, #8]
    bl func_004b437c
    strb r0, [r4, #11]
    pop {r4, r5, r6, pc}
L_004b4128
    ldrb r1, [r5, #4]
    strb r1, [r4, #8]
    ldrb r1, [r3, #4]
    cmp r1, #0
    bne L_004b414c
    ldrb r1, [r5, #4]
    cmp r1, #0
    movne r1, #1
    bne L_004b4150
L_004b414c
    mov r1, #0
L_004b4150
    ldrsb r2, [r4, #9]
    orrs r1, r1, r2
    movne r1, #1
    strb r1, [r4, #9]
    ldrb r1, [r3, #4]
    cmp r1, #0
    beq L_004b417c
    ldrb r1, [r5, #4]
    cmp r1, #0
    moveq r1, #1
    beq L_004b4180
L_004b417c
    mov r1, #0
L_004b4180
    ldrsb r2, [r4, #10]
    orrs r1, r1, r2
    movne r1, #1
    strb r1, [r4, #10]
    ldr r0, [r0, #8]
    bl func_004b437c
    cmp r0, #0
    ldrsbne r0, [r5, #4]
    ldrsb r1, [r4, #11]!
    orrs r0, r0, r1
    movne r0, #1
    strb r0, [r4]
    pop {r4, r5, r6, pc}
}
}
