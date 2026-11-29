// Field::MoveModel::FieldFacialAnimeEye::IsAutoBlinkEnabled @ 0x003ae120 (retail span
// 0x003ae120..0x003ae138, 24 bytes).
//
// Reports whether the blink channel is live: it follows the CharaModel the base
// class keeps at +0x114 and returns true when that model's blink mode byte at
// +0xde is non-zero. The driver polls it once per frame before updating the eyes.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEye18IsAutoBlinkEnabledEv
//
// Lane: asm. The byte read sits at +0xde behind the pointer the base stores as the
// u32 m_target114, so no header field types it and expressing the read in C++ needs
// a cast. The body also keeps an r4 frame that neither the two loads nor the return
// use, which armcc only emits for this shape in assembly.
//
// C++ equivalent:
//   bool Field::MoveModel::FieldFacialAnimeEye::IsAutoBlinkEnabled()
//   {
//       // m_target114 is the CharaModel; +0xde is its blink mode byte
//       return bBlinkMode != 0;
//   }

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEye18IsAutoBlinkEnabledEv()
{
    push {r4, lr}
    ldr r0, [r0, #276]
    ldrb r0, [r0, #222]
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
}
}
