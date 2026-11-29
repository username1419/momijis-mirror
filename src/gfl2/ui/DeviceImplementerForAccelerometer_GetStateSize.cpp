// gfl2::ui::DeviceImplementerForAccelerometer::GetStateSize @ 0x004b4c0c (8-byte
// retail span, 0x004b4c0c..0x004b4c14). vtable slot 0x14.
//
// Reports the size in bytes of one calibrated accelerometer sample, the
// 0x1c-byte state block CTR_Accelerometer keeps. No header models this class,
// so the declaration lives here as the slot's only view; it is non-virtual so
// the TU emits no _ZTV.
//
// Image symbol: _ZN4gfl22ui33DeviceImplementerForAccelerometer7GetStateSizeEv
#include <nn/types.h>

namespace gfl2
{
namespace ui
{
    class DeviceImplementerForAccelerometer
    {
    public:
        u32 GetStateSize(void); // +0x14 0x004b4c0c
    };

    u32 DeviceImplementerForAccelerometer::GetStateSize(void)
    {
        return 0x1c;
    }
} // namespace ui
} // namespace gfl2
