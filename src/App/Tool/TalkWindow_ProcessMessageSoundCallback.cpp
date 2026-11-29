// App::Tool::TalkWindow::ProcessMessageSoundCallback @ 0x004ca190 (172-byte retail span, 0x004ca190..0x004ca23c),
// print::MsgCallback sub-vtable (0x006458e4) slot 0.
//
// Reports the message sound state to the print system and starts the sound the next message
// needs: mode 0 asks whether the SE at +0xc0 has finished, mode 1 asks the same of the ME and
// restarts the base BGM from it, mode 3 stores SE 0x5001e and plays it, mode 4 stores ME 0x40001
// and starts it. Returns true while the sound still has to finish, false when the message may
// advance. Same logic as vfunc_26, reached through the 0x84 sub-object.
//
// Image symbol: _ZN3App4Tool10TalkWindow27ProcessMessageSoundCallbackEi
//
// C++ equivalent:
//   bool TalkWindow::ProcessMessageSoundCallback(s32 mode)
//   {
//       if (mode == 0)
//       {
//           if (!Sound::IsSEFinished(m_soundHandle, -1)) return true;
//       }
//       else if (mode == 1)
//       {
//           if (!Sound::IsMEFinished(m_soundHandle)) return true;
//           Sound::StartBaseBGMFromME();
//       }
//       else if (mode == 3)
//       {
//           m_soundHandle = 0x5001e;
//           Sound::PlaySE(m_soundHandle, 0, -1, 0);
//       }
//       else if (mode == 4)
//       {
//           m_soundHandle = 0x40001;
//           Sound::StartME(m_soundHandle);
//       }
//       return false;
//   }
//
// Lane: asm. `this` is the print::MsgCallback sub-object, so retail recovers the window with
// `sub r2, r0, #132` before every field access; the declared symbol is the primary-table slot
// rather than a `_ZThn132_` adjustor, and the tree does not declare the MsgCallback base a
// C++ definition would need to reach those members.
#include <App/Tool/TalkWindow.h>

__asm bool App::Tool::TalkWindow::ProcessMessageSoundCallback(int mode)
{
    IMPORT func_003b9d84
    IMPORT func_003b9d18
    IMPORT func_003bd0bc
    IMPORT func_003bde0c
    IMPORT func_003bdff4
    cmp r1, #0
    sub r2, r0, #132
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
    ldr r0, [r2, #192]
    mvn r1, #0
    bl func_003b9d84
    cmp r0, #0
    nop
    bne ret
retTrue
    mov r0, #1
    pop {r4, pc}
meFinished
    ldr r0, [r2, #192]
    bl func_003b9d18
    cmp r0, #0
    nop
    beq retTrue
    bl func_003bd0bc
    nop
    nop
    b ret
playSe
    ldr r0, =0x0005001e
    mov r3, #0
    mov r1, r3
    str r0, [r2, #192]
    mvn r2, #0
    bl func_003bde0c
ret
    mov r0, #0
    pop {r4, pc}
startMe
    ldr r0, =0x00040001
    str r0, [r2, #192]
    bl func_003bdff4
    mov r0, #0
    pop {r4, pc}
}
