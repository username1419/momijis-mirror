// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::GetDataTag @
// 0x00334cac (retail span 0x00334cac..0x00334e1c, 368 bytes, plus the 20-byte
// literal pool at 0x00334e08).
//
// Slot 5 (+0x14). It returns an 8-byte name tag by value: r0 is the caller's
// result buffer, r1 is the object and r2 is the requested index. Index 0 takes
// the first name outright; any other index is decremented and then matched
// against the three u16 counts at +0xc, +0xe and +0x10 of the object's +4
// directory in turn, each count being subtracted as it is passed, and an index
// past the last count falls through to the fifth name. Every path first zeroes
// the result and then copies the chosen NUL-terminated string, stopping at the
// NUL or at 8 bytes. The five name strings are the pool addresses
// 0x005bb3d0..0x005bb3f4, held in the data image rather than in this section.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData10GetDataTagEj
//
// Lane: asm. The result is an 8-byte struct returned through r0, and the five
// selections all jump into the tail of a single copy loop, so the body ends with
// five `pop {r4}` / `bx lr` pairs at five different addresses: armcc produced a
// shared join with duplicated epilogues, which one C++ return statement cannot
// reproduce. The name pointers are also raw data addresses with no declared
// constant to return.
//
// C++ equivalent:
//   Tag GfBinaryEnvData::GetDataTag(u32 id) const
//   {
//       u32 index = id;
//       if (index != 0)
//       {
//           index -= 1;
//           if (index < m_count0)                       // u16 at +0xc
//           {
//               return TagFromName(pNames[1]);
//           }
//           index -= m_count0;
//           if (index < m_count1)                       // u16 at +0xe
//           {
//               return TagFromName(pNames[2]);
//           }
//           index -= m_count1;
//           if (index < m_count2)                       // u16 at +0x10
//           {
//               return TagFromName(pNames[3]);
//           }
//       }
//       ...
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData10GetDataTagEj()
{
    add r1, r1, #4
    mov r0, r0
    cmp r2, #0
    mov r3, #0
    push {r4}
    beq L_00334d08
    ldrh ip, [r1, #8]
    sub r2, r2, #1
    cmp ip, r2
    bls L_00334d40
    ldr ip, [pc, #300]
    str r3, [r0]
    mov r1, #0
    str r3, [r0, #4]
L_00334ce4
    ldrsb r2, [ip, r1]
    cmp r2, #0
    beq L_00334d00
    strb r2, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_00334ce4
L_00334d00
    pop {r4}
    bx lr
L_00334d08
    ldr r2, [pc, #252]
    mov ip, #0
    str r3, [r0]
    mov r1, ip
    str r3, [r0, #4]
L_00334d1c
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_00334d00
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_00334d1c
    pop {r4}
    bx lr
L_00334d40
    ldrh r4, [r1, #10]
    sub r2, r2, ip
    cmp r4, r2
    bls L_00334d88
    ldr ip, [pc, #184]
    mov r2, #0
    str r3, [r0]
    mov r1, r2
    str r3, [r0, #4]
L_00334d64
    ldrsb r2, [ip, r1]
    cmp r2, #0
    beq L_00334d00
    strb r2, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_00334d64
    pop {r4}
    bx lr
L_00334d88
    ldrh ip, [r1, #12]
    sub r1, r2, r4
    mov r2, #0
    cmp ip, r1
    mov r1, r2
    bls L_00334dd4
    ldr ip, [pc, #108]
    str r3, [r0]
    mov r1, #0
    str r3, [r0, #4]
L_00334db0
    ldrsb r2, [ip, r1]
    cmp r2, #0
    beq L_00334d00
    strb r2, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_00334db0
    pop {r4}
    bx lr
L_00334dd4
    ldr ip, [pc, #60]
    str r3, [r0]
    mov r1, #0
    str r3, [r0, #4]
L_00334de4
    ldrsb r2, [ip, r1]
    cmp r2, #0
    beq L_00334d00
    strb r2, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_00334de4
    pop {r4}
    bx lr
    DCD 0x005bb3d8
    DCD 0x005bb3d0
    DCD 0x005bb3e0
    DCD 0x005bb3ec
    DCD 0x005bb3f4
}
}
