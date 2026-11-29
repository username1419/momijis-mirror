// App::PokeList::PokeListJoinFrame::UpdateDraws @ 0x002e9d80 (316-byte retail span,
// 0x002e9d80..0x002e9ebc; no literal pool).
// vtable slot 0x28: the frame's sub view state machine. It first notifies the
// join view at +0x68, then switches on the phase word at +0x70: phase 0 starts
// once both sub views report state 3 and moves to 1; phase 1 either parks the
// join view through its slot 0x10 and moves to 3, or tears the sub views down and
// moves to 2; phases 2 and 3 repeat the park and move to 4.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrame11UpdateDrawsEv
//
// Lane: assembly. Retail carries five ARM nops (0xe320f000) inside the body, at
// 0x002e9e2c, 0x002e9e4c, 0x002e9e60, 0x002e9e74 and 0x002e9e90, which armcc emits
// as branch-target alignment between the arms of the phase switch and which no
// source form reproduces; without them the compiled section cannot fill the
// 316-byte span.
#include <App/PokeList/PokeListJoinFrame.h>

// C++ shape:
//   void PokeListJoinFrame::UpdateDraws()
//   {
//       if (m_pDraw != NULL) func_002ee27c(m_pDraw);                 // +0x68
//       s32 phase = dwUnk70;                                         // +0x70
//       if (phase == 0)
//       {
//           if (m_pDraw != NULL && m_pDraw->bUnkA0 != 3) return;
//           if (m_pUpperDraw != NULL && m_pUpperDraw->bUnk8c != 3) return;
//           dwUnk70 = 1;
//       }
//       else if (phase == 1)
//       {
//           if (m_pUnk40 == NULL) return;                            // +0x40
//           if (func_002e0d50(m_pUnk40) != 0)
//           {
//               func_002eb4d8(m_pUpperDraw);
//               func_002e7f1c(m_pDraw, 5);
//               dwUnk70 = 3;
//               return;
//           }
//           if (*(void**)((u8*)m_pUnk40 + 0x70) == NULL) return;
//           if (func_002e0d94(m_pUnk40) == 0) return;
//           if (m_pDraw != NULL) func_002ed9e8(m_pDraw, 0);
//           func_002e127c(m_pUnk40);
//           if (m_pDraw != NULL) func_002e8928(m_pDraw);
//           vfunc_17();                                              // vtable +0x44
//           dwUnk70 = 2;
//       }
//       else if (phase == 2 || phase == 3)
//       {
//           if (func_002e0d50(m_pUnk40) == 0) return;
//           func_002eb4d8(m_pUpperDraw);
//           func_002e7f1c(m_pDraw, 5);
//           dwUnk70 = 4;
//       }
//   }
extern "C"
{
__asm void _ZN3App8PokeList17PokeListJoinFrame11UpdateDrawsEv()
{
    IMPORT func_002ee27c
    IMPORT func_002e0d50
    IMPORT func_002eb4d8
    IMPORT func_002e7f1c
    IMPORT func_002e0d94
    IMPORT func_002ed9e8
    IMPORT func_002e127c
    IMPORT func_002e8928
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    cmp r0, #0
    blne func_002ee27c
    ldr r0, [r4, #112]
    cmp r0, #0
    beq L_002e9de4
    cmp r0, #1
    beq L_002e9e18
    cmp r0, #2
    cmpne r0, #3
    bne L_002e9de0
    ldr r0, [r4, #64]
    bl func_002e0d50
    cmp r0, #0
    beq L_002e9de0
    ldr r0, [r4, #108]
    bl func_002eb4d8
    ldr r0, [r4, #104]
    mov r1, #5
    bl func_002e7f1c
    mov r0, #4
L_002e9ddc
    str r0, [r4, #112]
L_002e9de0
    pop {r4, pc}
L_002e9de4
    ldr r0, [r4, #104]
    cmp r0, #0
    beq L_002e9dfc
    ldrb r0, [r0, #160]
    cmp r0, #3
    bne L_002e9de0
L_002e9dfc
    ldr r0, [r4, #108]
    cmp r0, #0
    ldrbne r0, [r0, #140]
    cmpne r0, #3
    moveq r0, #1
    bne L_002e9de0
    b L_002e9ddc
L_002e9e18
    ldr r0, [r4, #64]
    cmp r0, #0
    beq L_002e9de0
    bl func_002e0d50
    cmp r0, #0
    nop
    beq L_002e9e54
    ldr r0, [r4, #108]
    bl func_002eb4d8
    ldr r0, [r4, #104]
    mov r1, #5
    bl func_002e7f1c
    mov r0, #3
    nop
    b L_002e9ddc
L_002e9e54
    ldr r0, [r4, #64]
    ldr r0, [r0, #112]
    cmp r0, #0
    nop
    beq L_002e9de0
    ldr r0, [r4, #64]
    bl func_002e0d94
    cmp r0, #0
    nop
    beq L_002e9de0
    ldr r0, [r4, #104]
    cmp r0, #0
    movne r1, #0
    blne func_002ed9e8
    ldr r0, [r4, #64]
    nop
    bl func_002e127c
    ldr r0, [r4, #104]
    cmp r0, #0
    blne func_002e8928
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    mov r0, #2
    b L_002e9ddc
}
}
