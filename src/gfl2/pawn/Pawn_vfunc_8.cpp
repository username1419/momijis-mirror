// gfl2::pawn::Pawn::vfunc_8 @ 0x00362a90 (104-byte retail span,
// 0x00362a90..0x00362af8).
//
// Slot 8 (+0x20) of the Pawn vtable at 0x006492a4, also reachable through the
// PawnBase vtable slot 8. It keeps pulling chunks from the stream at +4 until
// the stream reports a terminator: an end-of-stream flag at +0x8a short-circuits
// to 12, otherwise the wanted status at +0x88 decides whether the low-level read
// (0x0053bbd8) is called with -1 or -2 and the returned status becomes the new
// wanted value. A status of 0 or 12 finishes; otherwise one pending retry at
// +0x84 is consumed before the loop reads again.
//
// Image symbol: _ZN4gfl24pawn4Pawn7vfunc_8Ev
//
// Lane: asm. gfl2::pawn::Pawn has no header under include/, so neither the slot
// nor the +0x84/+0x88/+0x8a stream fields can be declared as C++ members; the
// class is reached only through the retail vtable at 0x006492a4.
//
// C++ equivalent:
//   s32 Pawn::vfunc_8()
//   {
//       for (;;)
//       {
//           if (m_eof8a != 0)
//           {
//               return 12;
//           }
//           u16 wanted = m_wanted88;
//           s32 status = func_0053bbd8(&m_stream04, wanted == 12 ? -2 : -1);
//           m_wanted88 = (u16)status;
//           if (status == 0 || status == 12)
//           {
//               return status;
//           }
//           if (m_pending84 != 0)
//           {
//               m_pending84--;
//               return -1;
//           }
//       }
//   }
extern "C"
{
__asm void _ZN4gfl24pawn4Pawn7vfunc_8Ev()
{
    IMPORT func_0053bbd8
    push {r4, lr}
    mov r4, r0
L_00362a98
    ldrh r0, [r4, #0x8a]
    cmp r0, #0
    beq L_00362aac
    mov r0, #0xc
L_00362aa8
    pop {r4, pc}
L_00362aac
    ldrh r0, [r4, #0x88]
    mov r1, #0
    cmp r0, #0xc
    mvnne r2, #0
    mvneq r2, #1
    add r0, r4, #4
    bl func_0053bbd8
    cmp r0, #0
    cmpne r0, #0xc
    mov r1, r4
    strh r0, [r4, #0x88]
    beq L_00362aa8
    ldr r0, [r4, #0x84]
    cmp r0, #0
    beq L_00362a98
    sub r0, r0, #1
    str r0, [r1, #0x84]
    mvn r0, #0
    pop {r4, pc}
}
}
