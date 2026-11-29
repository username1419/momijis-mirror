// gfl2::fs::DeviceBase::GetDeviceType @ 0x004b2860 (8-byte retail span,
// 0x004b2860..0x004b2868).
//
// Device slot +0x08: a plain device never opens, so it answers zero. CtrRomDevice
// overrides the slot with its device kind.
//
// Image symbol: _ZN4gfl22fs10DeviceBase7GetDeviceTypeEv
#include <gfl2/fs/DeviceBase.h>

u32 gfl2::fs::DeviceBase::GetDeviceType()
{
    return 0;
}
