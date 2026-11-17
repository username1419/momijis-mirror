// Field::MoveModel::FieldFacialAnimeEye::vfunc_9 @ 0x004209fc (84-byte retail
// span, 0x004209fc..0x00420a50), vtable slot 0x24.
// Per-frame blink update: it asks the CharaModel at +0x114 for its running
// channel through virtual slots +0x18 and +0x14 and, while that channel reports
// idle, writes the returned frame into the model's blink byte at +0xdc.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEye7vfunc_9Ev
//
// Lane: asm-pad. The span ends in retail's interworking pad: `pop {r4,lr}`
// followed by `mov r0,r0` and no return branch, so the function runs into the
// next one at 0x00420a50 and the last four bytes (0xe1a00000) are not reachable
// from source. The body also reads the model pointer the base keeps in the
// untyped u32 at +0x114 (see vfunc_10), which C++ cannot dereference without a
// header retype.
//
// C++ equivalent:
//   void Field::MoveModel::FieldFacialAnimeEye::vfunc_9()
//   {
//       if (!m_pCharaModel->IsBlinkChannelRunning())   // vtable +0x18
//           return;
//       s32 frame = m_pCharaModel->GetBlinkFrame();     // vtable +0x14
//       if (frame < 0)
//           return;
//       m_pCharaModel->blinkFrameDC = frame & 0xff;
//   }

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEye7vfunc_9Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #24]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_00420a44
    ldr r0, [r4]
    ldr r1, [r0, #20]
    mov r0, r4
    blx r1
    cmp r0, #0
    blt L_00420a44
    ldr r2, [r4, #276]
    and r1, r0, #255
    mov r0, r2
    strb r1, [r0, #220]
L_00420a44
    ldr r0, [r4, #276]
    pop {r4, lr}
    mov r0, r0
}
}
