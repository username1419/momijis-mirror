// imgdb::Crc16Context::Initialize @ 0x003bff94 (20-byte retail span,
// 0x003bff94..0x003bffa8).
//
// Restarts the CRC-16 hash: clears the running value at +0x6 and marks the
// context busy through the flag at +0x4. Slot +0x0 of the vtable at 0x0064ac28.
//
// Image symbol: _ZN5imgdb12Crc16Context10InitializeEv
//
// Lane: asm. This is the class key function, the first non-inline virtual
// declared in imgdb::Crc16Context, so a C++ definition also emits
// _ZTVN5imgdb12Crc16ContextE; retail keeps that table in the raw data tail.

#include <imgdb/Crc16Context.h>

// C++ equivalent:
//   void imgdb::Crc16Context::Initialize()
//   {
//       m_crc06 = 0;
//       m_running04 = 1;
//   }

extern "C"
{
__asm void _ZN5imgdb12Crc16Context10InitializeEv()
{
    mov r2, #0
    mov r1, #1
    strh r2, [r0, #6]
    strb r1, [r0, #4]
    bx lr
}
}
