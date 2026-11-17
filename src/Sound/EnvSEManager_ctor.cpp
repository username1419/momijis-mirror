// Sound::EnvSEManager::EnvSEManager @ 0x003b9b44 (retail span 0x003b9b44..0x003b9b88, 68
// bytes: 60 of code plus the vptr and float pool words).
// Publishes vtable 0x0064ab90, resets the two environmental-SE slots at +0xc to {id = -1,
// volume = 1.0f} and clears +0x4 and +0x8.
//
// Image symbol: _ZN5Sound12EnvSEManagerC1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, so the constructor's
// first store has no C++ source form.

#include <Sound/EnvSEManager.h>

namespace Sound
{
// C++ shape: vptr store; both slots set to { -1, 1.0f }; m_nUnk04 = 0; m_nUnk08 = 0;
__asm EnvSEManager::EnvSEManager()
{
    ldr r1, [pc, #0x34]
    vldr s0, [pc, #0x34]
    mvn r3, #0
    str r1, [r0]
    mov r1, #0
l_003b9b58
    add r2, r0, r1, lsl #3
    add r1, r1, #1
    str r3, [r2, #0xc]
    cmp r1, #2
    vstr s0, [r2, #0x10]
    bcc l_003b9b58
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr
    DCD 0x0064ab90
    DCD 0x3f800000
}
} // namespace Sound
