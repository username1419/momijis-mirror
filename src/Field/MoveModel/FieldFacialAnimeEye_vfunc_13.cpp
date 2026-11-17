// Field::MoveModel::FieldFacialAnimeEye::vfunc_13 @ 0x003adff4 (52-byte retail
// span, 0x003adff4..0x003ae028).
//
// Resets the blink channel: clears the CharaModel byte at +0xdc, restarts the
// channel through slot 0x2c with the blink mode 1 and returns the channel state
// byte at +0x04 to 0.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEye8vfunc_13Ev
//
// Lane: asm. The CharaModel pointer the body loads from +0x114 is
// FieldFacialAnimeBase::m_target114, declared private in the base header, and
// FieldFacialAnimeEye.h declares no member for the slot, so the first store has
// no source spelling short of an access change to a shared header.
//
// C++ equivalent:
//   void Field::MoveModel::FieldFacialAnimeEye::vfunc_13()
//   {
//       // CharaModel held at +0x114 (m_target114): clear its byte +0xdc
//       vfunc_11(1);               // slot 0x2c, blink mode
//       m_state = 0;               // +0x04
//   }

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEye8vfunc_13Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #276]
    mov r1, #0
    strb r1, [r0, #220]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    mov r0, #0
    strb r0, [r4, #4]
    pop {r4, pc}
}
}
