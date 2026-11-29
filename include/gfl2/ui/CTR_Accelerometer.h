#ifndef MOMIJIS_GFL2_UI_CTR_ACCELEROMETER_H
#define MOMIJIS_GFL2_UI_CTR_ACCELEROMETER_H

#include <nn/types.h>

// gfl2::ui::CTR_Accelerometer, 0xc bytes: the HID accelerometer implementer on
// top of gfl2::ui::DeviceImplementer (+0x00..+0x0b). +0x4 points at the
// accelerometer source record the device manager created for it; the slots
// ported here read nothing else.
//
// Only the slots ported so far are declared, and none of them is virtual, so no
// translation unit emits _ZTVCTR_Accelerometer.
namespace gfl2
{
namespace ui
{
// The accelerometer source record (Ghidra CTR_AccelerometerSource). Only the
// gain word is read by the implementer itself.
struct CTR_AccelerometerSource
{
    u8 m_unk0[0x6];                       // 0x00
    s16 nGain;                            // 0x06 the scale applied to the raw axis
};

class CTR_Accelerometer
{
public:
    // The scale the implementer applies to the raw axes.
    s16 GetGain(void);                    // +0x24 0x004b4aec GetGain

private:
    void* vtablePointer;                  // 0x00
    CTR_AccelerometerSource* pInputSource; // 0x04
    void* pKeyState;                      // 0x08
};

typedef char __size_check_CTR_Accelerometer[(sizeof(CTR_Accelerometer) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_CTR_ACCELEROMETER_H
