// App::PokeList::PokeListJoinDraw::OnCursorPaneChanged @ 0x002e8c18 (retail span
// 0x002e8c18..0x002e8e5c, 580 bytes, of which the 8-word jump table sits inside
// the body and the 4-byte table pointer at 0x002e8e58).
//
// Slot 0x74: the per-step action dispatch for the join pane, selected by the low
// byte of the argument (0..7). Cases 0..5 share one path: the menu at +0xc8
// takes the index (func_002df648), the work at +0xa4 is asked for the slot
// (func_004a8d94) and tested twice (func_004a8e3c, func_004a8be0) to pick mode
// 2, 3 or 4, which the sub object at +0xd0 is then given. Case 6 refreshes the
// pane list from the work at +0xa8 (func_002e1034, then the five-word table at
// 0x0061cec0), case 7 cancels with selector 5. It answers 0 when the view at
// +0x88 is missing or the dispatch finished, 1 when the step should repeat.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw19OnCursorPaneChangedEi
//
// Lane: asm. The dispatch is retail's own byte table: `cmp r1,#8` then
// `ldrcc pc,[pc,r1,lsl #2]` over eight DCD words that live inside this AREA, and
// case 6 pulls the five-word table at 0x0061cec0 onto the stack with one
// `ldm`/`stm` pair. No source form reproduces either schedule, and the header
// declares no field past the m_unk4 blob for the objects at +0x88..+0xd0.
//
// C++ equivalent:
//   int PokeListJoinDraw::OnCursorPaneChanged(int nAction)      // slot 0x74
//   {
//       if (dwUnk88 == 0)
//           return 0;
//       switch (nAction)
//       {
//       case 0: case 1: case 2: case 3: case 4: case 5:
//           func_002df648(dwUnkc8, nAction);          // menu position
//           slot  = func_004a8d94(dwUnka4->pUnkc, nAction);
//           mode  = 2;
//           if (func_004a8e3c(pWork, slot) == 0)
//               mode = 4;
//           else if (func_004a8be0(pWork, slot) != 0)
//               mode = 3;
//           if (dwUnkd0 != 0)
//               func_002e6cf4(dwUnkd0, mode, 0);
//           return 0;
//       case 6:
//           count = func_002e1034(dwUnka8, dwUnk84->dwUnk8) & 0xff;   // 0..5
//           // five-word table at 0x0061cec0 selects the pane id, -1 means none
//           func_002e6ad0(dwUnkd0, 0, paneId, 8);
//           func_002e6c6c(dwUnkd0);
//           func_002e6cdc(dwUnkd0);
//           return 1;
//       case 7:
//           func_002e7f1c(this, 5);                   // cancel
//           return 0;
//       default:
//           return 1;
//       }
//   }
#include <App/PokeList/PokeListJoinDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw19OnCursorPaneChangedEi()
{
    IMPORT func_002e7f1c
    IMPORT func_002df648
    IMPORT func_004a8d94
    IMPORT func_004a8e3c
    IMPORT func_004a8be0
    IMPORT func_002e6cf4
    IMPORT func_002e1034
    IMPORT func_002e13e8
    IMPORT func_004a8ba4
    IMPORT func_003181e8 // SetRegisterNumber
    IMPORT func_002e6ad0
    IMPORT func_002e6c6c
    IMPORT func_002e6cdc
    IMPORT func_002e69ec
    IMPORT func_002e6c1c
    IMPORT func_002d9480
    IMPORT func_002e0c4c
    IMPORT func_002e1404
    IMPORT func_002ed9e8 // SetInputEnabled
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldr r0, [r0, #136]
    cmp r0, #0
    beq L_002e8c6c
    cmp r1, #8
    ldrcc pc, [pc, r1, lsl #2]
    b L_002e8e4c
    DCD 0x002e8c74
    DCD 0x002e8c74
    DCD 0x002e8c74
    DCD 0x002e8c74
    DCD 0x002e8c74
    DCD 0x002e8c74
    DCD 0x002e8cf0
    DCD 0x002e8c5c
L_002e8c5c
    mov r1, #5
    mov r0, r4
    bl func_002e7f1c
    mov r0, #0
L_002e8c6c
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}
L_002e8c74
    and r5, r1, #255
    ldr r0, [r4, #200]
    mov r1, r5
    bl func_002df648
    ldr r0, [r4, #164]
    mov r6, r5
    ldr r0, [r0, #12]
    mov r7, r0
    mov r5, #2
    mov r1, r6
    bl func_004a8d94
    mov r6, r0
    mov r1, r0
    mov r0, r7
    bl func_004a8e3c
    cmp r0, #0
    moveq r5, #4
    beq L_002e8cd0
    mov r1, r6
    mov r0, r7
    bl func_004a8be0
    cmp r0, #0
    movne r5, #3
L_002e8cd0
    ldr r0, [r4, #208]
    mov r1, r5
    cmp r0, #0
    movne r2, #0
    blne func_002e6cf4
    nop
    nop
    b L_002e8e4c
L_002e8cf0
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    ldr r0, [r4, #168]
    bl func_002e1034
    ands r5, r0, #255
    mov r8, #1
    beq L_002e8db4
    ldr ip, [pc, #324]
    cmp r5, #1
    ldm ip, {r0, r1, r2, r3, ip}
    stm sp, {r0, r1, r2, r3, ip}
    bhi L_002e8d34
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e8d34
    ldr r6, [sp, r5, lsl #2]
    mov r0, r5
    cmn r6, #1
    beq L_002e8db4
    cmp r0, #2
    mov r7, #0
    bne L_002e8d78
    ldr r0, [r4, #168]
    bl func_002e13e8
    mov r5, r0
    ldr r0, [r4, #164]
    bl func_004a8ba4
    mov r3, #1
    mov r2, r5
    mov r1, #0
    stm sp, {r7, r8}
    bl func_003181e8
L_002e8d78
    str r7, [sp]
    ldr r0, [r4, #208]
    mov r3, #8
    mov r2, r6
    mov r1, #0
    bl func_002e6ad0
    ldr r0, [r4, #208]
    nop
    bl func_002e6c6c
    ldr r0, [r4, #208]
    nop
    bl func_002e6cdc
    nop
    nop
    b L_002e8e4c
L_002e8db4
    ldr r0, [r4, #168]
    add r0, r0, #44
    ldr r0, [r0, #4]
    cmp r0, #3
    beq L_002e8e34
    ldr r0, [r4, #208]
    mov r3, #8
    mov r2, #72
    mov r1, #0
    bl func_002e69ec
    ldr r0, [r4, #208]
    nop
    bl func_002e6c1c
    ldr r0, [r4, #208]
    nop
    bl func_002d9480
    ldr r0, [r4, #168]
    mov r1, #4
    bl func_002e0c4c
    ldr r0, [r4, #168]
    mov r1, #1
    bl func_002e1404
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov r1, #0
    mov r0, r4
    bl func_002ed9e8
    nop
    nop
    b L_002e8e4c
L_002e8e34
    ldr r0, [r4, #168]
    mov r1, #1
    bl func_002e1404
    mov r1, #4
    mov r0, r4
    bl func_002e7f1c
L_002e8e4c
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0061cec0
}
}
