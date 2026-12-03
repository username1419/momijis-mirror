// gfl2::ui::DeviceImplementerForAccelerometer::GetStateSize @ 0x004b4c0c (8-byte
// retail span, 0x004b4c0c..0x004b4c14). vtable slot 0x14.
//
// Reports the size in bytes of one calibrated accelerometer sample, the
// 0x1c-byte state block CTR_Accelerometer keeps.
//
// Image symbol: _ZN4gfl22ui33DeviceImplementerForAccelerometer7GetStateSizeEv
#include <gfl2/ui/DeviceImplementerForAccelerometer.h>

u32 gfl2::ui::DeviceImplementerForAccelerometer::GetStateSize(void)
{
    return 0x1c;
}
