// Field::MoveModel::FieldFacialAnimeBase::GetNextKey @ 0x003ae5e8 (96-byte retail
// span, 0x003ae5e8..0x003ae648), vtable slot 0x14.
// Advances the playback cursor one frame and returns the first value of the
// current key, or -1 when no frame is due yet. Running off the end of the key
// list moves the channel to the finished state (5).
//
// Image symbol: _ZN5Field9MoveModel20FieldFacialAnimeBase10GetNextKeyEv
//
// Lane: asm-alloc. Retail keeps the whole body in r0..r3 + ip with no stack
// frame: it reads {m_keyIndex, m_frame} with one `ldrd` at +0x8, keeps the key
// index in r2, folds the key array's 0x14 base into the two load displacements
// (`add ip,r0,r2,lsl #3` then `[ip,#0x14]`/`[ip,#0x18]`) and returns the value
// through ip. Every source spelling tried (two) makes armcc materialise the
// array base with a second `add`, load the pair with `ldm` and spill a
// callee-saved register, which grows the section from 96 to 120 bytes. The
// folding follows the declared form of m_keys in the class header; retyping it to
// an array of a two-word key struct is what would let the C++ body match.
//
// C++ equivalent:
//   s32 Field::MoveModel::FieldFacialAnimeBase::GetNextKey()
//   {
//       if (m_state != 4)
//           return -1;
//       u32 frame = m_frame + 1;
//       u32 duration = m_keys[m_keyIndex][1];
//       u32 value = m_keys[m_keyIndex][0];
//       m_frame = frame;
//       if (frame >= duration)
//       {
//           m_keyIndex++;
//           m_frame = 0;
//           if (m_keyIndex >= m_keyCount)
//               m_state = 5;
//       }
//       else if (frame != 1)
//       {
//           return -1;
//       }
//       return value;
//   }

#include <Field/MoveModel/FieldFacialAnimeBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldFacialAnimeBase10GetNextKeyEv()
{
    ldrb r1, [r0, #4]
    cmp r1, #4
    bne L_003ae61c
    ldrd r2, [r0, #8]
    add r3, r3, #1
    add ip, r0, r2, lsl #3
    ldr r1, [ip, #0x18]
    ldr ip, [ip, #0x14]
    str r3, [r0, #12]
    cmp r3, r1
    bcs L_003ae624
    cmp r3, #1
    beq L_003ae640
L_003ae61c
    mvn r0, #0
    bx lr
L_003ae624
    ldr r1, [r0, #16]
    add r2, r2, #1
    mov r3, #0
    cmp r2, r1
    strd r2, [r0, #8]
    movcs r1, #5
    strbcs r1, [r0, #4]
L_003ae640
    mov r0, ip
    bx lr
}
}
