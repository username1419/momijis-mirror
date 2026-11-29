#ifndef MOMIJIS_GFL2_UI_CTR_TOUCHPANEL_H
#define MOMIJIS_GFL2_UI_CTR_TOUCHPANEL_H

#include <nn/types.h>

// gfl2::ui::CTR_TouchPanel (typeinfo 0x00625dc8), 0xc bytes: base
// DeviceImplementerForVectorDevice (+0x00..+0x0b). Its vtable is not modelled
// here so that no translation unit emits it.
namespace gfl2
{
namespace ui
{
struct CTR_TouchSample;
struct CTR_TouchSource;

class CTR_TouchPanel
{
public:
    CTR_TouchPanel(CTR_TouchSource* pTouchSource, CTR_TouchSample* pTouchState);  // 0x0034e908
    void vfunc_2(void); // +0x08 0x0034e904 empty per-update hook
    u32 GetRawStateSize(void);  // 0x004b4ad0, six-byte report size (vtable slot 0x10)
    u32 GetStateSize(void);  // +0x14 0x004b4ad8 GetStateSize

private:
    void* vtablePointer;                        // 0x00
    void* pInputSource;                         // 0x04
    void* pKeyState;                            // 0x08
};

typedef char __size_check_CTR_TouchPanel[(sizeof(CTR_TouchPanel) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_CTR_TOUCHPANEL_H
