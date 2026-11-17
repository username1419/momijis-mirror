// GameSys::DeviceDate::GetMilliSecond @ 0x004bf4f8 (retail span 0x004bf4f8..0x004bf500,
// 8 bytes).
// Vtable slot 5, forwards to gfl2::system::Date::GetMilliSecond on the embedded date at
// +0x08: an `add r0, r0, #8` followed by a tail branch.
//
// Image symbol: _ZNK7GameSys10DeviceDate14GetMilliSecondEv
//
// Embedded asm: the callee is only reachable as the image stub func_004946b8, so the
// adjusted `this` and the tail branch stay one asm leaf.

#include <GameSys/DeviceDate.h>

extern "C"
{
// C++: return m_date.GetMilliSecond();  // m_date at +0x08
__asm void _ZNK7GameSys10DeviceDate14GetMilliSecondEv()
{
    IMPORT func_004946b8
    add r0, r0, #8
    b func_004946b8
}
}
