// NetEvent::BattleVideoRecording::Event::Update @ 0x00438b20 (152-byte retail
// span, 0x00438b20..0x00438bb8).
// Poll step of the recording event, driven by the state word at +0x8. State 0
// asks 0x004b78e4 whether the recorder at +0x18 has finished the manager's +0x14
// word; when it has and the byte at +0x28 is 3, byte +0x30 is cleared and handed
// to 0x004328b0, and the state moves to 1. States 1 and 2 report done.
//
// Image symbol: _ZN8NetEvent20BattleVideoRecording5Event6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells no parameters while the body reads r1 (the manager)
// and r3, which is copied into the outgoing argument word; the state-0 arm also
// opens with armcc's four-zeroed-argument assert fill followed by a `mov r0, r0`
// barrier, and the 0x004b78e4 result test is followed by a `nop` before the
// branch. A C++ definition would need Update(Manager*, u32); the pin spells
// `Ev`.
//
// C++ equivalent:
//   bool Event::Update(Manager* pManager)
//   {
//       s32 state = m_state8;
//       if (state == 0)
//       {
//           if (func_004b78e4(pManager->dwUnk14, m_pRecorder18) == 0)
//           {
//               if (m_bUnk28 != 3)
//               {
//                   return true;
//               }
//               m_bUnk30 = 0;
//               func_004328b0(pManager, &m_bUnk30);
//               state = 1;
//           }
//       }
//       else if (state == 1 || state == 2)
//       {
//           return true;
//       }
//       m_state8 = state;
//       return false;
//   }

extern "C"
{
__asm void _ZN8NetEvent20BattleVideoRecording5Event6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004328b0
    IMPORT func_004b78e4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r6, r1
    cmp r0, #0
    bne L_00438b4c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00438b4c
    ldr r5, [r4, #8]
    cmp r5, #0
    beq L_00438b68
    cmp r5, #1
    cmpne r5, #2
    beq L_00438b8c
    b L_00438bac
L_00438b68
    ldr r1, [r4, #24]
    ldr r0, [r6, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_00438bac
    ldrb r0, [r4, #40]
    cmp r0, #3
    beq L_00438b94
L_00438b8c
    mov r0, #1
    pop {r4, r5, r6, pc}
L_00438b94
    mov r0, #0
    strb r0, [r4, #48]
    add r1, r4, #48
    mov r0, r6
    bl func_004328b0
    mov r5, #1
L_00438bac
    mov r0, #0
    str r5, [r4, #8]
    pop {r4, r5, r6, pc}
}
}
