#ifndef MOMIJIS_GFL2_UI_CTR_CROSSKEY_H
#define MOMIJIS_GFL2_UI_CTR_CROSSKEY_H

#include <nn/types.h>

// gfl2::ui::CTR_CrossKey (typeinfo 0x00625e30), 0x10 bytes. It is the HID
// cross-key implementer: base DeviceImplementer (+0x00..+0x0b) plus the
// circle-pad enable byte at +0x0c. Its vtable is not modelled here so that no
// translation unit emits it.
namespace gfl2
{
namespace ui
{
// The pad state record the implementer samples; the only word it reads is the
// HID button set, which vfunc_3 turns into the raw (x, y) pair.
struct CTR_CrossKeyState
{
    u32 buttons;                                // 0x00
};

class CTR_CrossKey
{
public:
    void EnableCirclePad();                      // 0x0034da60
    void DisableCirclePad();                     // 0x0034da6c
    void vfunc_2(void);                          // +0x08 0x0034da78 empty per-frame hook
    void GetRawState(f32* pOut);                 // +0x0c 0x004b4390 raw cross-key state
    u32 GetStateSize(void);                      // +0x14 0x004b4bfc raw state buffer size
    void SetMode(void);                          // +0x1c 0x0034da58 empty hook
    void SetStickParam(void);                    // +0x04 0x0034da5c empty hook
    u32 GetRawStateSize(void);                   // +0x24 0x004b4bf4 raw sample size
    void GetStickParam(void);                    // +0x20 0x004b4470 empty hook

private:
    void* vtablePointer;                        // 0x00
    CTR_CrossKeyState* pInputSource;            // 0x04
    CTR_CrossKeyState* pKeyState;               // 0x08
    u8 bCirclePadEnabled;                       // 0x0c
    u8 m_unk0d[0x3];                             // 0x0d
};

typedef char __size_check_CTR_CrossKey[(sizeof(CTR_CrossKey) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_CTR_CROSSKEY_H
