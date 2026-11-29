#ifndef MOMIJIS_GFL2_UI_CTR_BUTTON_H
#define MOMIJIS_GFL2_UI_CTR_BUTTON_H

#include <nn/types.h>

// gfl2::ui::CTR_Button (typeinfo 0x00625e84), 0x10 bytes. It is the HID button
// implementer: base DeviceImplementer (+0x00..+0x0b) plus the circle-pad enable
// byte at +0x0c. The vtable (0x00648850) is not modelled here so that no
// translation unit emits it.
namespace gfl2
{
namespace ui
{
struct CTR_PadSample;
struct CTR_PadSource;

class CTR_Button
{
public:
    CTR_Button(CTR_PadSource* pPadSource, CTR_PadSample* pPadState);  // 0x0034d70c
    void EnableCirclePad();                      // 0x0034d6f0
    void DisableCirclePad();                     // 0x0034d6fc
    u32 GetRawStateSize(void);                           // +0x10 0x004b3ffc raw button record size
    u32 GetStateSize(void);                           // +0x14 0x004b4004 state-buffer size

private:
    void* vtablePointer;                        // 0x00
    void* pInputSource;                         // 0x04
    void* pKeyState;                            // 0x08
    u8 bCirclePadEnabled;                        // 0x0c
    u8 m_unk0d[0x3];                             // 0x0d
};

typedef char __size_check_CTR_Button[(sizeof(CTR_Button) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_CTR_BUTTON_H
