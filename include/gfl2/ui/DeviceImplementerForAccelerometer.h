#ifndef MOMIJIS_GFL2_UI_DEVICEIMPLEMENTERFORACCELEROMETER_H
#define MOMIJIS_GFL2_UI_DEVICEIMPLEMENTERFORACCELEROMETER_H

#include <nn/types.h>

// gfl2::ui::DeviceImplementerForAccelerometer, 0xc bytes: the implementer
// DeviceManager registers in front of the CTR_Accelerometer state block. Its
// record-size slots both report 0x1c, the size of that block.
//
// Only the slots ported so far are declared, and none of them is virtual, so no
// translation unit emits _ZTVDeviceImplementerForAccelerometer.
namespace gfl2
{
namespace ui
{
class DeviceImplementerForAccelerometer
{
public:
    void vfunc_2(void);                   // +0x08 0x0034f1d8 frame-start hook, empty
    u32 GetRawStateSize(void);            // +0x10 0x004b4c04 raw sample record size
    u32 GetStateSize(void);               // +0x14 0x004b4c0c derived state record size

private:
    void* vtablePointer;                  // 0x00
    void* pInputSource;                   // 0x04
    void* pKeyState;                      // 0x08
};

typedef char __size_check_DeviceImplementerForAccelerometer[
    (sizeof(DeviceImplementerForAccelerometer) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_DEVICEIMPLEMENTERFORACCELEROMETER_H
