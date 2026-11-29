// app::tool::MenuWindow::vfunc_23 (non-virtual thunk) @ 0x004c9918 (retail span
// 0x004c9918..0x004c9a3c, 292 bytes, plus the 4-byte literal pool word
// 0x00000159 at 0x004c9a38).
//
// Key handler of MenuWindow's +0x80 app::ui::UIInputListener sub-object: it
// shifts `this` back by 0x80 and repeats the primary vfunc_23, so the A button
// starts the selected button act through the manager at +0x10, the stick
// directions +4/+8 step the selection on trigger or repeat, and the result is 1
// only when no direction is pressed and the manager has nothing to update.
//
// Image symbol: _ZThn128_N3app4tool10MenuWindow11OnKeyActionEPvS2_
//
// Lane: asm. It is a secondary-base thunk written against the shifted object
// (`sub r4,r0,#0x80`), a byte read out of the 0x00000159 literal indexed by that
// shifted pointer, and a hand-written copy of the primary body; armcc emits
// thunks from the multiple-inheritance declaration instead, and app::tool::
// MenuWindow is also named by batches/batch_31.txt, so the class header stays
// untouched here.
//
// C++ equivalent:
//   s32 app::tool::MenuWindow::OnKeyAction(void* pButton, void* pStick)
//   {
//       // thunk: `this` is the +0x80 listener, so the body runs against
//       // this - 0x80, the primary MenuWindow.
//       UNK_TYPE* pManager = pWindow->dwUnk10;        // +0x10 button manager
//       if (IsTrigger(pButton, 0x10, 0))              // func_004b5064, A
//       {
//           StartSelectedAct(pManager, table159[pWindow]);   // func_002f326c
//           return 0;
//       }
//       if (GetUpdateState(pManager) != 0)            // func_004a96e4
//           return 0;
//       if (IsTrigger(pStick, 4, 0))                  // func_004b47e0
//       {
//           func_002f0d34(pWindow, -1, 1);
//           return 0;
//       }
//       if (IsTrigger(pStick, 8, 0))
//       {
//           func_002f0d34(pWindow, 1, 1);
//           return 0;
//       }
//       if (IsRepeat(pStick, 4, 0))                   // func_004b47bc
//       {
//           func_002f0d34(pWindow, -1, 0);
//           return 0;
//       }
//       if (IsRepeat(pStick, 8, 0))
//           return 1;
//       func_002f0d34(pWindow, 1, 0);
//       return 0;
//   }
extern "C"
{
__asm void _ZThn128_N3app4tool10MenuWindow11OnKeyActionEPvS2_()
{
    IMPORT func_004b5064        // IsTrigger
    IMPORT func_002f326c        // StartSelectedAct
    IMPORT func_004a96e4        // GetUpdateState
    IMPORT func_004b47e0        // IsTrigger
    IMPORT func_004b47bc        // IsRepeat
    IMPORT func_002f0d34
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #0x80
    mov r5, r1
    mov r6, r2
    mov r0, r4
    ldr r0, [r0, #0x10]
    mov r7, r0
    mov r2, #0
    mov r1, #0x10
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    mov r5, #0
    beq L_4c9964
    ldr r0, [pc, #224]
    ldrsb r1, [r0, r4]
    mov r0, r7
    bl func_002f326c
    b L_4c99a0
L_4c9964
    mov r0, r7
    bl func_004a96e4
    cmp r0, #0
    nop
    bne L_4c99a0
    mov r1, #4
    mov r0, r6
    bl func_004b47e0
    cmp r0, #0
    nop
    beq L_4c99a8
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl func_002f0d34
L_4c99a0
    mov r0, r5
L_4c99a4
    pop {r4, r5, r6, r7, r8, pc}
L_4c99a8
    mov r1, #8
    mov r0, r6
    bl func_004b47e0
    cmp r0, #0
    nop
    beq L_4c99d8
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl func_002f0d34
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
L_4c99d8
    mov r1, #4
    mov r0, r6
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_4c9a08
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl func_002f0d34
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
L_4c9a08
    mov r1, #8
    mov r0, r6
    bl func_004b47bc
    cmp r0, #0
    moveq r0, #1
    beq L_4c99a4
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl func_002f0d34
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00000159
}
}
