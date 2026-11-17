// imgdb::Crc16Context::vfunc_2 @ 0x003bffb0 (136-byte retail span,
// 0x003bffb0..0x003c0038).
//
// Folds a buffer into the running CRC-16: every byte indexes the 256-entry table
// at 0x006bf54c, two bytes per iteration, and the result goes back to +0x6. Slot
// +0x8 of the vtable at 0x0064ac28.
//
// Image symbol: _ZN5imgdb12Crc16Context7vfunc_2Ev
//
// Lane: asm. The pinned symbol spells no parameters while the body reads the
// buffer in r1 and the size in r2, which imgdb::Crc16Context.h already declares
// as vfunc_2(const u8*, u32); a C++ definition would carry
// _ZN5imgdb12Crc16Context7vfunc_2EPKhj instead of the pinned name.

#include <imgdb/Crc16Context.h>

// C++ equivalent:
//   extern "C" u16 var_006bf54c[];  // CRC table in the raw data tail
//
//   void imgdb::Crc16Context::vfunc_2(const u8* pData, u32 size)
//   {
//       u16 crc = m_crc06;
//       for (u32 i = 0; i < size; i++)
//           crc = var_006bf54c[(pData[i] ^ crc) & 0xff] ^ (crc >> 8);
//       m_crc06 = crc;
//   }

extern "C"
{
__asm void _ZN5imgdb12Crc16Context7vfunc_2Ev()
{
    push {r4, r5}
    ldr ip, [pc, #120]
    ldrh r3, [r0, #6]
    cmp r2, #0
    beq l_003c0028
    tst r2, #1
    sub r1, r1, #1
    beq l_003bffe8
    ldrb r4, [r1, #1]!
    eor r4, r4, r3
    and r4, r4, #255
    add r4, ip, r4, lsl #1
    ldrh r4, [r4]
    eor r3, r4, r3, lsr #8
l_003bffe8
    lsrs r2, r2, #1
    beq l_003c0028
l_003bfff0
    ldrb r4, [r1, #1]
    subs r2, r2, #1
    eor r5, r4, r3
    and r5, r5, #255
    ldrb r4, [r1, #2]!
    add r5, ip, r5, lsl #1
    ldrh r5, [r5]
    eor r3, r5, r3, lsr #8
    eor r4, r4, r3
    and r4, r4, #255
    add r4, ip, r4, lsl #1
    ldrh r4, [r4]
    eor r3, r4, r3, lsr #8
    bne l_003bfff0
l_003c0028
    strh r3, [r0, #6]
    pop {r4, r5}
    bx lr
    DCD 0x006bf54c
}
}
