// gfl2::ui::DeviceImplementerForAccelerometer::GetRawStateSize @ 0x004b4c04 (8-byte retail span, 0x004b4c04..0x004b4c0c).
//
// Reports the size in bytes of one raw accelerometer sample: the 0x1c-byte
// CTR_Accelerometer state block. Device sizes its channel buffers from it.
//
// Image symbol: _ZN4gfl22ui33DeviceImplementerForAccelerometer7GetRawStateSizeEv
#include <gfl2/ui/DeviceImplementerForAccelerometer.h>

namespace gfl2
{
namespace ui
{
    u32 DeviceImplementerForAccelerometer::GetRawStateSize(void)
    {
        return 0x1c;
    }

} // namespace ui
} // namespace gfl2
