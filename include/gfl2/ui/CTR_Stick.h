#ifndef MOMIJIS_GFL2_UI_CTR_STICK_H
#define MOMIJIS_GFL2_UI_CTR_STICK_H

#include <nn/types.h>
#include <gfl2/ui/CTR_DeviceManager.h>

// gfl2::ui::CTR_Stick (typeinfo 0x00625df0), 0xc bytes: base
// DeviceImplementerForVectorDevice (+0x00..+0x0b). Its vtable is not modelled
// here so that no translation unit emits it. CTR_PadSource and CTR_PadSample
// come from CTR_DeviceManager.h, which owns the pad ring the stick samples.
namespace gfl2
{
namespace ui
{
class CTR_Stick
{
public:
    CTR_Stick(CTR_PadSource* pPadSource, CTR_PadSample* pPadState);  // 0x0034fac0

    // Empty frame-start hook; the stick is sampled in GetRawState.
    void vfunc_2(void);         // 0x0034fabc, vtable slot 0x08

    // Converts the two raw stick axes of the pad sample into floats.
    void GetRawState(f32* pOut);                    // +0x0c 0x004b50e8 GetRawState

private:
    void* vtablePointer;                        // 0x00
    CTR_PadSource* pInputSource;                // 0x04
    CTR_PadSample* pKeyState;                   // 0x08
};

typedef char __size_check_CTR_Stick[(sizeof(CTR_Stick) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_CTR_STICK_H
