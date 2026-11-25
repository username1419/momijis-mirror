// App::Tool::TalkWindow::StopMessageVoice @ 0x002cfce0 (80-byte retail span,
// 0x002cfce0..0x002cfd30; the pool word ending the span is the SE id).
// Vtable slot 0x54, the "close" step of the message box: in mode 6 it plays the
// message-stop SE, then clears the message state word of the G2D utility and
// marks the window hidden.
//
// Image symbol: _ZN3App4Tool10TalkWindow16StopMessageVoiceEv
//
// Lane: asm. Retail pads the inlined accessor chain with two `nop` words
// (0xe320f000) at +0x30 and +0x34 and reuses r0/r1 across the three following
// accesses; the C++ form compiles to 64 bytes against the 80-byte span, so the
// section cannot fill its region.
#include <App/Tool/TalkWindow.h>

// C++ equivalent:
//   void TalkWindow::StopMessageVoice()
//   {
//       if (m_mode == 6)                        // 0xb0
//           func_003bde0c(0x90013, 0, -1, 0);   // PlaySE
//       *(u32*)(*(u8**)((u8*)this + 0x60) + 0xe0) = 0;
//       m_bShown = false;                       // 0xb9
//   }
__asm void App::Tool::TalkWindow::StopMessageVoice()
{
    IMPORT func_003bde0c
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #176]
    cmp r0, #6
    bne stop
    mov r3, #0
    ldr r0, =0x00090013
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
stop
    mov r0, r4
    ldr r0, [r0, #96]
    nop
    nop
    ldr r0, [r0, #52]
    mov r1, #0
    str r1, [r0, #224]
    strb r1, [r4, #185]
    pop {r4, pc}
}
