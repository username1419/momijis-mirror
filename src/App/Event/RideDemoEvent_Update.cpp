// App::Event::RideDemoEvent::Update @ 0x002db328 (retail span
// 0x002db328..0x002db394, 108 bytes, plus the 4-byte table pointer at
// 0x002db390).
//
// vtable slot 0x10: the event's state machine over the word at +0x8. State 0
// starts the effect selected by the byte at +0x18 (an index into the table
// pointed at by 0x005e6c30) and moves to state 1; state 1 waits on
// func_004bf518 and moves to state 2 once that reports zero; state 2 is the
// finished state and answers 1 without touching anything. Any other state
// answers 0 and leaves the word alone.
//
// Image symbol: _ZN3App5Event13RideDemoEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol takes no argument (7UpdateEv) while
// RideDemoEvent.h declares Update(void* pArg), and the state-1 path hands the
// caller's r1 straight to func_004bf518 as its receiver, which no declared
// parameter carries. The trailing word is the table pointer the state-0 path
// indexes, and the state dispatch is retail's compare chain, not a switch form.
//
// C++ equivalent:
//   s32 RideDemoEvent::Update()          // slot 0x10, parameter list per the image
//   {
//       switch (dwUnk8)                   // +0x08 state word
//       {
//       case 0:
//           func_00402f80(aTable5e6c30[bUnk18], 0);   // +0x18 selects the effect
//           dwUnk8 = 1;
//           return 0;
//       case 1:
//           return func_004bf518(pUnkR1) == 0 ? (dwUnk8 = 2, 0) : 0;   // r1 from the caller
//       case 2:
//           return 1;
//       default:
//           return 0;
//       }
//   }
#include <App/Event/RideDemoEvent.h>

extern "C"
{
__asm void _ZN3App5Event13RideDemoEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00402f80
    IMPORT func_004bf518
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_002db354
    cmp r0, #1
    beq L_002db378
    cmp r0, #2
    moveq r0, #1
    beq L_002db374
    b L_002db370
L_002db354
    ldrb r0, [r4, #24]
    ldr r1, [pc, #48]
    ldr r0, [r1, r0, lsl #2]
    mov r1, #0
    bl func_00402f80
    mov r0, #1
L_002db36c
    str r0, [r4, #8]
L_002db370
    mov r0, #0
L_002db374
    pop {r4, pc}
L_002db378
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    moveq r0, #2
    bne L_002db370
    b L_002db36c
    DCD 0x005e6c30
}
}
