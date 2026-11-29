// App::Tool::TalkWindow::ProcessMessageSound @ 0x002d0574 (180-byte retail span,
// 0x002d0574..0x002d0628; two pool words at the end of the case bodies).
// Vtable slot 0x68, the message-sound query/advance step: mode 0 waits for the SE
// and mode 1 for the ME, mode 1 also starting the base BGM at the end of the ME;
// mode 3 plays the message SE and mode 4 starts the message ME, each storing its
// sound id in m_soundHandle first. Returns true only while a sound is still
// playing.
//
// Image symbol: _ZN3App4Tool10TalkWindow19ProcessMessageSoundEi
//
// Lane: asm. Retail carries four `nop` words (0xe320f000) inside basic blocks:
// one between each `cmp r0, #0` result test and its conditional branch after the
// SE/ME finished calls, and two after the PlaySE call. armcc inserts no
// instruction between a compare and the branch that reads its flags, so no
// source form fills the 180-byte span; the dispatch itself is a compare chain,
// not a jump table.
#include <App/Tool/TalkWindow.h>

// C++ equivalent:
//   bool TalkWindow::ProcessMessageSound(int mode)
//   {
//       switch (mode)
//       {
//       case 0:                       // is the SE finished?
//           if (func_003b9d84(m_soundHandle, -1) == 0) return true;
//           break;
//       case 1:                       // is the ME finished?
//           if (func_003b9d18(m_soundHandle) == 0) return true;
//           func_003bd0bc();          // start the base BGM at the end of the ME
//           return false;
//       case 3:
//           m_soundHandle = 0x0005001e;
//           func_003bde0c(m_soundHandle, 0, -1, 0);   // PlaySE
//           break;
//       case 4:
//           m_soundHandle = 0x00040001;
//           func_003bdff4(m_soundHandle);             // StartME
//           break;
//       default:
//           break;
//       }
//       return false;
//   }
//
// Note: m_soundHandle is the header's +0xc4 by declaration, but retail's offset
// is 0xc0 (the byte-array members are written without the implicit vptr).
__asm bool App::Tool::TalkWindow::ProcessMessageSound(int mode)
{
    IMPORT func_003b9d84
    IMPORT func_003b9d18
    IMPORT func_003bd0bc
    IMPORT func_003bde0c
    IMPORT func_003bdff4
    cmp r1, #0
    push {r4, lr}
    beq seFinished
    cmp r1, #1
    beq meFinished
    cmp r1, #3
    beq playSe
    cmp r1, #4
    bne ret
    b startMe
seFinished
    ldr r0, [r0, #192]
    mvn r1, #0
    bl func_003b9d84
    cmp r0, #0
    nop
    bne ret
    b retTrue
meFinished
    ldr r0, [r0, #192]
    bl func_003b9d18
    cmp r0, #0
    nop
    beq retTrue
    bl func_003bd0bc
    mov r0, #0
    pop {r4, pc}
retTrue
    mov r0, #1
    pop {r4, pc}
playSe
    ldr ip, =0x0005001e
    mov r3, #0
    mvn r2, #0
    str ip, [r0, #192]
    mov r1, r3
    mov r0, ip
    bl func_003bde0c
    nop
    nop
    b ret
startMe
    ldr r1, =0x00040001
    str r1, [r0, #192]
    mov r0, r1
    bl func_003bdff4
ret
    mov r0, #0
    pop {r4, pc}
}
