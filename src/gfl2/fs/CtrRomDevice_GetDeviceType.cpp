// gfl2::fs::CtrRomDevice::GetDeviceType @ 0x004b29c4 (8-byte retail span,
// 0x004b29c4..0x004b29cc).
// Device kind of a CTR ROM cartridge device. The slot reports the constant 2,
// which is the tag gfl2::fs callers compare a mounted device against; nothing
// about the instance is read.
//
// Image symbol: _ZN4gfl22fs12CtrRomDevice7GetDeviceTypeEv
//
// The slot is declared `u32` rather than the header's former `void`: retail
// leaves the kind in r0, and a return type is not part of the mangled name, so
// the pin is unaffected.

#include <gfl2/fs/CtrRomDevice.h>

namespace gfl2
{
namespace fs
{
    u32 CtrRomDevice::GetDeviceType()
    {
        return 2;
    }
} // namespace fs
} // namespace gfl2
