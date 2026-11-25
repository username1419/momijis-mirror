// App::PokeList::PokeListWindow::vfunc_0 @ 0x002e6dfc (retail span
// 0x002e6dfc..0x002e74c4, 1736 bytes).
// Vtable slot 0: the window's command dispatcher. It maps the id returned by the
// window helper at +0xc onto the close, yes/no, item and scroll actions, drives
// the menu window helper at +0x8, the list pane and the button manager at +0x10,
// and returns whether the window should stay open.
//
// Image symbol: _ZN3App8PokeList14PokeListWindow12OnCellActionEi
//
// Lane: asm-unsplit. The csv span covers two Ghidra functions: the dispatcher
// returns at 0x002e73ac with a `pop {r3,r4,...,lr}`, and the same address starts
// the next body's `mov r0,r0` / `push {r4,r5,r6,lr}` sequence, the +0x24 = 5 /
// flag-clearing tail. No single C++ definition fills that span, so the whole
// pair stays asm.
//
// C++ shape:
//   switch (GetWindowCommand(m_pUnkC, pArg)) {
//   case 0: case 10: case 13: case 18: return ClosePath(0);
//   case 1:  return ClosePath(1);
//   case 4:  return ClosePath(4);
//   case 2:  return StartMenuPath(0, 0x23, 1, 0);
//   case 7:  return StartMenuPath(1, 0x1f, 0, 0);
//   case 5:  ...item check / add / set-item path...
//   case 6:  ...pending-item path...
//   case 8:  case 9: case 12: ...scroll and button-manager path...
//   }
#include <App/PokeList/PokeListWindow.h>

extern "C"
{
__asm void _ZN3App8PokeList14PokeListWindow12OnCellActionEi()
{
    IMPORT func_002e65d8
    IMPORT func_002ed9e8
    IMPORT func_002e65a8
    IMPORT func_002e020c
    IMPORT func_002e69ec
    IMPORT func_002e7640
    IMPORT func_004a9054
    IMPORT func_004a8fa0
    IMPORT func_004ae5d0
    IMPORT func_004aee4c
    IMPORT func_004ae138
    IMPORT func_00375f44
    IMPORT func_002e6ad0
    IMPORT func_004c4e40
    IMPORT func_004c4cec
    IMPORT func_00458350
    IMPORT func_00325b78
    IMPORT func_002e0d04
    IMPORT func_002e1d4c
    IMPORT func_002e1814
    IMPORT func_004a8f04
    IMPORT func_004a8d94
    IMPORT func_002e0c58
    IMPORT func_002ea2bc
    IMPORT func_002e0f48
    IMPORT func_002ea1d8
    IMPORT func_004a8be0
    IMPORT func_002e0c4c
    IMPORT func_004a8b9c
    IMPORT func_002f3468
    IMPORT func_002df438
    IMPORT func_002dfdf4
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    ldr r0, [r0, #16]
    mov sl, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    mov fp, r0
    ldr r0, [r4, #12]
    mov r1, r5
    bl func_002e65d8
    mov r6, r0
    ldr r0, [r4, #12]
    ldrb r0, [r0, #581]
    cmp r6, #10
    mov r7, r0
    beq L_002e6e9c
    bgt L_002e6e90
    cmp r6, #0
    beq L_002e6e9c
    cmp r6, #1
    beq L_002e6ecc
    cmp r6, #4
    beq L_002e6efc
L_002e6e60
    cmp r6, #2
    mov r8, #5
    beq L_002e6f2c
    cmp r6, #7
    beq L_002e6fa4
    cmp r6, #5
    mov r8, #6
    mov r9, #0
    beq L_002e701c
    cmp r6, #6
    bne L_002e7214
    b L_002e71c4
L_002e6e90
    cmp r6, #13
    cmpne r6, #18
    bne L_002e6e60
L_002e6e9c
    ldr r0, [r4, #8]
    ldr r0, [r0]
    mov r1, #0
    nop
    bl func_002ed9e8
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    add sp, sp, #4
    mov r1, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r2
L_002e6ecc
    ldr r0, [r4, #8]
    ldr r0, [r0]
    mov r1, #0
    nop
    bl func_002ed9e8
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    add sp, sp, #4
    mov r1, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r2
L_002e6efc
    ldr r0, [r4, #8]
    ldr r0, [r0]
    mov r1, #0
    nop
    bl func_002ed9e8
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r2, [r1, #12]
    add sp, sp, #4
    mov r1, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r2
L_002e6f2c
    ldr r0, [r4, #12]
    cmp r0, #0
    beq L_002e6f44
    mov r2, #0
    mov r1, #1
    bl func_002e65a8
L_002e6f44
    ldr r0, [r4, #8]
    ldr r1, [r4, #64]
    mov r2, #0
    bl func_002e020c
    ldrb r0, [r4, #58]
    cmp r0, #0
    bne L_002e6f78
    ldr r0, [r4, #8]
    mov r5, #1
    ldr r0, [r0]
    mov r1, r5
    nop
    bl func_002ed9e8
L_002e6f78
    mov r3, r7
    mov r2, #35
    mov r1, #0
    mov r0, r4
    strb r8, [r4, #36]
    bl func_002e69ec
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #0
    mov r1, #1
    b func_002e7640
L_002e6fa4
    ldr r0, [r4, #12]
    cmp r0, #0
    beq L_002e6fbc
    mov r2, #0
    mov r1, #1
    bl func_002e65a8
L_002e6fbc
    ldr r0, [r4, #8]
    ldr r1, [r4, #64]
    mov r2, #0
    bl func_002e020c
    ldrb r0, [r4, #58]
    cmp r0, #0
    bne L_002e6ff0
    ldr r0, [r4, #8]
    mov r5, #1
    ldr r0, [r0]
    mov r1, r5
    nop
    bl func_002ed9e8
L_002e6ff0
    mov r3, r7
    mov r2, #31
    mov r1, #1
    mov r0, r4
    strb r8, [r4, #36]
    bl func_002e69ec
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #0
    mov r1, r2
    b func_002e7640
L_002e701c
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    mov r5, r0
    nop
    bl func_004a9054
    mov fp, r0
    mov r1, r7
    mov r0, r5
    bl func_004a8fa0
    mov sl, r0
    nop
    bl func_004ae5d0
    mov r6, r0
    mov r0, sl
    bl func_004aee4c
    mov r5, r0
    mov r1, r6
    mov r0, sl
    bl func_004ae138
    cmp r5, #0
    mov r6, #1
    moveq r5, r6
    beq L_002e70f8
    mov r0, r5
    bl func_00375f44
    cmp r0, #0
    movne r5, #3
    beq L_002e711c
L_002e708c
    mov r3, r7
    mov r2, #39
    mov r1, #2
    mov r0, r4
    str r9, [sp]
    bl func_002e6ad0
L_002e70a4
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    mov r9, r0
    nop
    bl func_004a9054
    mov fp, r0
    mov r1, r7
    mov r0, r9
    bl func_004a8fa0
    mov sl, r0
    nop
    bl func_004ae5d0
    mov r9, r0
    mov r0, sl
    bl func_004aee4c
    cmp r5, #0
    mov r7, r0
    beq L_002e7160
    cmp r5, #3
    beq L_002e7180
    b L_002e718c
L_002e70f8
    mov r3, r7
    mov r2, #38
    mov r1, #1
    mov r0, r4
    str r9, [sp]
    bl func_002e6ad0
    nop
    nop
    b L_002e70a4
L_002e711c
    mov r2, #1
    mov r1, r5
    mov r0, fp
    bl func_004c4e40
    cmp r0, #0
    moveq r5, #2
    movne r5, r9
    bne L_002e708c
    mov r3, r7
    mov r2, #40
    mov r1, #0
    mov r0, r4
    str r9, [sp]
    bl func_002e6ad0
    nop
    nop
    b L_002e70a4
L_002e7160
    mov r1, r0
    mov r0, fp
    bl func_004c4cec
    mov r3, r0
    mov r2, #1
    mov r1, r7
    mov r0, fp
    bl func_00458350
L_002e7180
    mov r1, #0
    mov r0, sl
    bl func_00325b78
L_002e718c
    mov r1, r9
    mov r0, sl
    bl func_004ae138
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #1
    bl func_002e65a8
    ldr r0, [r4, #8]
    ldr r1, [r4, #64]
    mov r2, #0
    bl func_002e020c
    strb r8, [r4, #36]
    strb r6, [r4, #46]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_002e71c4
    mov r1, r0
    mov r0, fp
    bl func_002e0d04
    cmp r0, #0
    nop
    beq L_002e7240
    ldr r0, [r4, #24]
    cmp r0, #0
    beq L_002e7208
    mov r1, #0
    bl func_002e1d4c
    ldr r0, [r4, #24]
    mov r2, #0
    mov r1, r7
    bl func_002e1814
    strb r9, [r4, #56]
    strb r9, [r4, #57]
L_002e7208
    mov r1, #2
    mov r0, sl
    strb r1, [r0, #14]
L_002e7214
    mov r0, fp
    add r0, r0, #44
    ldrb r5, [r0, #9]
    mov r0, fp
    bl func_004a8f04
    cmp r6, #8
    nop
    beq L_002e7280
    cmp r6, #9
    bne L_002e7384
    b L_002e7304
L_002e7240
    mov r3, r7
    mov r2, #38
    mov r1, #2
    mov r0, r4
    str r9, [sp]
    bl func_002e6ad0
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #1
    bl func_002e65a8
    ldr r0, [r4, #8]
    ldr r1, [r4, #64]
    mov r2, #0
    bl func_002e020c
    strb r8, [r4, #36]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_002e7280
    cmp r0, r5
    bcs L_002e72c4
    mov r1, r7
    mov r0, fp
    bl func_004a8d94
    mov r1, r0
    mov r0, fp
    bl func_002e0c58
    ldr r0, [r4, #16]
    ldr r0, [r0, r7, lsl #2]
    ldr r0, [r0, #24]
    mov r1, #2
    nop
    bl func_002ea2bc
    nop
    nop
    b L_002e73ac
L_002e72c4
    add r2, r5, #49
    mov r3, #8
    mov r1, #0
    mov r0, r4
    str r9, [sp]
    bl func_002e6ad0
    ldr r0, [r4, #12]
    mov r2, #0
    mov r1, #1
    bl func_002e65a8
    ldr r0, [r4, #8]
    ldr r1, [r4, #64]
    mov r2, #0
    bl func_002e020c
    strb r8, [r4, #36]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_002e7304
    mov r1, r7
    mov r0, fp
    bl func_004a8d94
    mov r1, r0
    mov r0, fp
    bl func_002e0f48
    ldr r0, [r4, #16]
    ldr r0, [r0, r7, lsl #2]
    ldr r0, [r0, #24]
    nop
    nop
    bl func_002ea1d8
    mov r5, #0
L_002e7338
    mov r1, r5
    mov r0, fp
    bl func_004a8d94
    mov r1, r0
    mov r0, fp
    bl func_004a8be0
    cmp r0, #0
    nop
    beq L_002e7374
    ldr r0, [r4, #16]
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0, #24]
    mov r1, #2
    nop
    bl func_002ea2bc
L_002e7374
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #6
    bcc L_002e7338
L_002e7384
    cmp r6, #12
    bne L_002e73ac
    mov r1, #2
    mov r0, fp
    bl func_002e0c4c
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #2
    blx r2
L_002e73ac
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    beq L_002e73d8
    mov r2, #0
    mov r1, #1
    bl func_002e65a8
L_002e73d8
    ldr r0, [r5, #8]
    ldr r1, [r5, #64]
    mov r2, #0
    bl func_002e020c
    ldrb r0, [r5, #58]
    cmp r0, #0
    bne L_002e740c
    ldr r0, [r5, #8]
    mov r4, #1
    ldr r0, [r0]
    mov r1, r4
    nop
    bl func_002ed9e8
L_002e740c
    mov r0, #5
    strb r0, [r5, #36]
    ldrb r0, [r5, #58]
    cmp r0, #0
    bne L_002e74a0
    ldrb r0, [r5, #47]
    cmp r0, #0
    beq L_002e7460
    ldr r0, [r5, #8]
    bl func_004a8b9c
    mov r6, r0
    mov r4, #0
L_002e743c
    add r0, r5, r4
    mov r1, r4
    ldrsb r2, [r0, #48]
    mov r0, r6
    bl func_002f3468
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #10
    bcc L_002e743c
L_002e7460
    ldr r0, [r5, #20]
    cmp r0, #0
    movne r1, #1
    blne func_002df438
    ldr r0, [r5, #8]
    nop
    ldr r0, [r0, #16]
    mov r4, r0
    nop
    ldrb r0, [r0, #14]
    cmp r0, #3
    nop
    bne L_002e74a0
    mov r1, #0
    mov r0, r4
    strb r1, [r0, #14]
L_002e74a0
    ldr r0, [r5, #8]
    mov r2, #237
    mov r1, #236
    bl func_002dfdf4
    mov r1, #0
    mov r0, #4
    strb r1, [r5, #45]
    strb r0, [r5, #36]
    pop {r4, r5, r6, pc}
}
}
