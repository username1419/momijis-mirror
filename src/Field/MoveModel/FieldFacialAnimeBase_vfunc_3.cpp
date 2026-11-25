// Field::MoveModel::FieldFacialAnimeBase::vfunc_3 @ 0x003ae588 (96-byte retail
// span, 0x003ae588..0x003ae5e8).
//
// Appends one {frame, value} key while the channel is collecting (state 3) and
// fewer than 0x20 keys are stored; reports whether the key was taken. The
// failure path also serves as the function's return-zero epilogue.
//
// Image symbol: _ZN5Field9MoveModel20FieldFacialAnimeBase6AddKeyEjj
//
// Lane: asm. The pin spells no parameters, while the body takes both key words
// from r1 and r2 and the header declares `s32 vfunc_3(u32, u32)`. The C++ name
// that matches the body mangles to ...7vfunc_3Ejj, so the symbol would need a
// repin; the failure path additionally returns through a `mov r0,r0` barrier.
//
// C++ equivalent:
//   s32 Field::MoveModel::FieldFacialAnimeBase::vfunc_3(u32 frame, u32 value)
//   {
//       if (m_state != 3 || m_keyCount >= 0x20)
//           return 0;
//       m_keys[m_keyCount][0] = frame;
//       m_keys[m_keyCount][1] = value;
//       m_keyCount++;
//       return 1;
//   }

#include <Field/MoveModel/FieldFacialAnimeBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldFacialAnimeBase6AddKeyEjj()
{
    push {r4, lr}
    ldrb r3, [r0, #4]
    cmp r3, #3
    bne L_003ae5a4
    ldr r3, [r0, #16]
    cmp r3, #0x20
    bcc L_003ae5c0
L_003ae5a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
    pop {r4, pc}
L_003ae5c0
    add r3, r0, r3, lsl #3
    str r1, [r3, #0x14]
    ldr r1, [r0, #16]
    add r1, r0, r1, lsl #3
    str r2, [r1, #0x18]
    ldr r1, [r0, #16]
    add r1, r1, #1
    str r1, [r0, #16]
    mov r0, #1
    pop {r4, pc}
}
}
