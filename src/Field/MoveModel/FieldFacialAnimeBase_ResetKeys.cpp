// Field::MoveModel::FieldFacialAnimeBase::ResetKeys @ 0x003ae4b0 (retail span
// 0x003ae4b0..0x003ae508, 88 bytes: the body plus the shared "return 0" block at
// 0x003ae4ec that the playing-state exit jumps into).
//
// Puts the keyframe player back into the collecting state: the playing state (4)
// is refused, otherwise m_state becomes 3, the three cursors are cleared, the
// 0x20-entry key list at +0x14 is zeroed and the call reports success.
//
// Image symbol: _ZN5Field9MoveModel20FieldFacialAnimeBase9ResetKeysEv
//
// Lane: asm. The playing-state exit branches into a tail block that clears r0..r3
// with four moves and then repeats r0 through the `mov r0, r0` barrier before the
// final load of 0; that barrier is not reachable from source. The zeroing of the
// key list also arrives as an explicit __aeabi_memclr4 call with the length in r1
// and the address in r0, which is retail's schedule rather than a body that writes
// the cleared member in place.
//
// C++ equivalent:
//   s32 Field::MoveModel::FieldFacialAnimeBase::ResetKeys()
//   {
//       if (m_state == 4)          // +0x4, already playing
//           return 0;
//       m_state    = 3;            // collecting
//       m_keyCount = 0;            // +0x10
//       m_keyIndex = 0;            // +0x8
//       m_frame    = 0;            // +0xc
//       m_keys     = {};           // +0x14, 0x100 bytes
//       return 1;
//   }

#include <Field/MoveModel/FieldFacialAnimeBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldFacialAnimeBase9ResetKeysEv()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    ldrb r1, [r0, #4]
    cmp r1, #4
    beq L_003ae4ec
    mov r2, #3
    mov r1, #0
    strb r2, [r0, #4]
    str r1, [r0, #16]
    str r1, [r0, #8]
    str r1, [r0, #12]
    mov r1, #0x100
    add r0, r0, #0x14
    bl __aeabi_memclr4
    mov r0, #1
    pop {r4, pc}
L_003ae4ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
    pop {r4, pc}
}
}
