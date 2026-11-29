// App::Tool::TalkWindow::vfunc_24 @ 0x002cfe20 (136-byte retail span, 0x002cfe20..0x002cfea8),
// vtable slot 0x60.
//
// Advance of the message-box state machine. The state byte at +0x94 selects an armcc jump
// table: states 2, 3 and 5 store state 4, states 1 and 4 enter the print-state test, and state 0
// returns. The print state at +0xb1 in turn dispatches: 0 and 5 leave state 6 when the byte at
// +0xbc is 0, 1 stores state 4, 2 stores state 1, 3 returns, and 4 leaves state 6 when +0xbc is 4.
//
// Image symbol: _ZN3App4Tool10TalkWindow19AdvanceMessageStateEv
//
// C++ equivalent:
//   switch (m_state)                                        // +0x94
//   {
//   case 0:
//       return;
//   case 1:
//   case 4:
//       switch (m_printState)                               // +0xb1
//       {
//       case 0:
//       case 5:
//           if (m_unkbc == 0) m_state = 6;
//           return;
//       case 1:
//           m_state = 4;
//           return;
//       case 2:
//           m_state = 1;
//           return;
//       case 3:
//           return;
//       case 4:
//           if (m_unkbc == 4) m_state = 6;
//           return;
//       }
//       return;
//   case 2:
//   case 3:
//   case 5:
//       m_state = 4;
//       return;
//   }
//
// Lane: asm. Two dispatch tables of absolute code addresses, each five words long for a six-case
// switch: the entry for the last case is the word after the table, which is the `strb`/`bx lr`
// pair that follows it. Both tables stay as DCDs. A C++ switch also compiles to a six-word table
// here, and the class mimic in include/App/Tool/TalkWindow.h starts its members after the vptr,
// so `m_state`/`m_printState`/`m_unkbc` land at 0x98/0xb5/0xc0 instead of retail's
// 0x94/0xb1/0xbc.
#include <App/Tool/TalkWindow.h>

__asm void App::Tool::TalkWindow::AdvanceMessageState()
{
    ldrb r2, [r0, #148]
    mov r1, #4
    cmp r2, #5
    ldrcc pc, [pc, r2, lsl #2]
ret
    bx lr
    DCD 0x002cfe30
    DCD 0x002cfe50
    DCD 0x002cfe48
    DCD 0x002cfe48
    DCD 0x002cfe50
setState4
    strb r1, [r0, #148]
    bx lr
printSwitch
    ldrb r3, [r0, #177]
    mov r2, #6
    cmp r3, #5
    ldrcc pc, [pc, r3, lsl #2]
    bx lr
    DCD 0x002cfe78
    DCD 0x002cfe48
    DCD 0x002cfe88
    DCD 0x002cfe30
    DCD 0x002cfe94
print0
    ldrb r1, [r0, #188]
    cmp r1, #0
    bne ret
    b setState6
print2
    mov r1, #1
    strb r1, [r0, #148]
    bx lr
print4
    ldrb r1, [r0, #188]
    cmp r1, #4
    bne ret
setState6
    strb r2, [r0, #148]
    bx lr
}
