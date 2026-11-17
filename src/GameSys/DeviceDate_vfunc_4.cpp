// GameSys::DeviceDate::GetSecond @ 0x004bf510 (8-byte retail span,
// 0x004bf510..0x004bf518).
// Vtable slot 4: forwards to the gfl2::system::Date embedded at +0x08 by
// adjusting `this` and branching to it.
//
// Image symbol: _ZNK7GameSys10DeviceDate9GetSecondEv
//
// Lane: asm. Retail's branch targets 0x00494a3c, the last word of the preceding
// function (FUN_004949d4 spans 0x004949d4..0x00494a40), which falls through into
// gfl2::system::Date::GetSecond at 0x00494a40. There is no symbol at 0x00494a3c,
// so a C++ tail call cannot name the target; the branch word is encoded directly
// and needs no relocation.
#include <GameSys/DeviceDate.h>

extern "C"
{
__asm void _ZNK7GameSys10DeviceDate9GetSecondEv()
{
    add r0, r0, #8
    // b 0x00494a3c: the final word of FUN_004949d4, falling into
    // gfl2::system::Date::GetSecond at 0x00494a40.
    DCD 0xeaff5549
}
}
