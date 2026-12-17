// GameSys::DeviceDate::GetNow @ 0x00400888 (retail span
// 0x00400888..0x00400890, 8 bytes).
//
// Forwards GetNow to the embedded gfl2::system::Date at +0x08 (vtable slot 0x18):
// the body is the pointer adjustment and the tail branch, nothing else.
//
// Image symbol: _ZNK7GameSys10DeviceDate6GetNowEv
//
// Lane: asm. The embedded date is a volatile gfl2::system::Date, while the
// callee `_ZN4gfl26system4Date6GetNowEPS1_` takes a non-volatile Date*, and
// gfl2::system::Date::GetNow has no image symbol of its own, so the adjusted
// `this` and the tail branch stay one asm leaf.
//
// C++ equivalent:
//   u64 GameSys::DeviceDate::GetNow() const
//   {
//       return m_date.GetNow();       // the gfl2::system::Date at +0x08
//   }

#include <GameSys/DeviceDate.h>

extern "C"
{
__asm void _ZNK7GameSys10DeviceDate6GetNowEv()
{
    IMPORT _ZN4gfl26system4Date6GetNowEPS1_
    add r0, r0, #8
    b _ZN4gfl26system4Date6GetNowEPS1_
}
}
