// Sound::VoicePlayer::~VoicePlayer @ 0x003b9930 (252-byte retail span,
// 0x003b9930..0x003b9a2c; the vptr literal 0x0064ab80 ends the span).
// Complete-object destructor (vtable slot 0x00) of one voice player. It stores
// the class vptr, dispatches on the state byte at +0x18 (0 leaves at once, 2 runs
// the zeroed-register block, 3/4/5 stop the voice, any other state skips the
// stop), frees the two stream buffers at +0x58 and +0x64 through
// gfl2::heap::GflHeapFreeMemoryBlock, then clears the state byte and the buffer
// block at +0x54..+0x74.
//
// Image symbol: _ZN5Sound11VoicePlayerD1Ev
//
// Lane: asm. The first word is retail's fixed vptr literal 0x0064ab80 (the class
// table in the raw data tail); a C++ destructor stores `_ZTV<Class> + 8`
// instead and that table has no scatter region. The two stop paths are also
// folded into shared fall-through blocks (`cmp 4; cmpne 3; cmpne 5; beq`) that
// carry two `DCD 0xe320f000` ARM nops.
//
// C++ equivalent:
//   Sound::VoicePlayer::~VoicePlayer()
//   {
//       m_vptr = (void*)0x0064ab80;
//       if (m_state18 == 0 || m_state18 == 2) return;   // the 2-arm is a compiled-out assert block
//       if (m_state18 == 3 || m_state18 == 4 || m_state18 == 5) StopVoice();
//       ReleaseStream();
//   }
#include <Sound/VoicePlayer.h>

extern "C"
{
__asm void _ZN5Sound11VoicePlayerD1Ev()
{
    IMPORT func_003ba1cc
    IMPORT func_003ba5e0
    IMPORT func_003bad1c
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #232]
    str r0, [r4]
    ldrb r0, [r4, #24]
    cmp r0, #0
    beq l_003b99fc
    cmp r0, #2
    beq l_003b9968
    cmp r0, #4
    cmpne r0, #3
    cmpne r0, #5
    beq l_003b9988
    b l_003b99a4
l_003b9968
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    DCD 0xe320f000
    DCD 0xe320f000
    b l_003b99fc
l_003b9988
    ldrb r0, [r4, #25]
    mov r2, #0
    cmp r0, #0
    beq l_003b9a04
    ldrb r1, [r4, #80]
    ldr r0, [r4, #4]
    bl func_003ba1cc
l_003b99a4
    mov r1, #0
    mov r0, r4
    bl func_003ba5e0
    ldr r0, [r4, #88]
    mov r5, #0
    cmp r0, #0
    beq l_003b99c8
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #88]
l_003b99c8
    str r5, [r4, #92]
    str r5, [r4, #96]
    ldr r0, [r4, #100]
    cmp r0, #0
    beq l_003b99e4
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #100]
l_003b99e4
    str r5, [r4, #104]
    str r5, [r4, #108]
    strb r5, [r4, #24]
    strb r5, [r4, #116]
    str r5, [r4, #112]
    str r5, [r4, #84]
l_003b99fc
    mov r0, r4
    pop {r4, r5, r6, pc}
l_003b9a04
    ldr ip, [r4, #16]
    mov r3, r2
    ldrb r1, [r4, #8]
    ldr r0, [r4, #4]
    mov r2, ip
    bl func_003bad1c
    DCD 0xe320f000
    DCD 0xe320f000
    b l_003b99a4
    DCD 0x0064ab80
}
}
