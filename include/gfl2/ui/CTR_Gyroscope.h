#ifndef MOMIJIS_GFL2_UI_CTR_GYROSCOPE_H
#define MOMIJIS_GFL2_UI_CTR_GYROSCOPE_H

#include <nn/types.h>

// gfl2::ui::CTR_Gyroscope, 0xc bytes: the HID gyroscope implementer on top of
// gfl2::ui::DeviceImplementer (+0x00..+0x0b). +0x4 points at the gyroscope
// source record (Ghidra CTR_GyroscopeSource) that the device manager owns.
//
// Only the slots ported so far are declared, and none of them is virtual, so no
// translation unit emits _ZTVCTR_Gyroscope.
namespace gfl2
{
namespace ui
{
class CTR_Gyroscope
{
public:
    // Forwards the caller's matrix record into the gyroscope source block.
    void SetTransform(void* pData);           // +0x6c 0x0034dbf4
    void* GetGainVector(void);                  // +0x18 0x004b4944 the record vfunc_7 fills

    // Reads the source block's correction-rate pair and returns its first word,
    // defaulting both to zero when the block has never been filled.
    f32 GetCorrectionRate(void);                   // +0x84 0x004b4954

    // Returns the second member of the gyroscope correction-rate pair, or 0.0f
    // while the source block has not been filled.
    f32 GetCorrectionDeadZone(void);                   // +0x8c 0x004b4988

private:
    void* vtablePointer;                  // 0x00
    void* pSource;                        // 0x04 the CTR_GyroscopeSource record
    void* pEntry;                         // 0x08 the matrix record vfunc_29 composes from
};

typedef char __size_check_CTR_Gyroscope[(sizeof(CTR_Gyroscope) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_CTR_GYROSCOPE_H
