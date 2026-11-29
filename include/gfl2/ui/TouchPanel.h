#ifndef MOMIJIS_GFL2_UI_TOUCHPANEL_H
#define MOMIJIS_GFL2_UI_TOUCHPANEL_H

#include <nn/types.h>
#include <gfl2/ui/Device.h>

// gfl2::ui::TouchPanel (RTTI index 1413, typeinfo 0x00625df4), 0x58 bytes.
// Base chain: gfl2::ui::Device
// vtables: 0x00648870
// The constructor writes as far as +0x60 (bytes at +0x54/+0x55, halfwords at
// +0x56/+0x58, flag at +0x60), so the recovered 0x58 extent is too small.
class ExtendedVectorTemplate;

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace ui
{
class DeviceImplementer;
class TouchPanel: public Device
{
public:
    TouchPanel(heap::CtrHeapBase * pHeap, DeviceImplementer * pImplementer);  // 0x0034d874
    // Retail vtable order: Update is slot 0 (inherited, not overridden here).
    virtual ~TouchPanel();                       // +0x04 0x0034f974 D1 / +0x08 0x0034d8c8 D0
    virtual bool RawStateEquals(void);                  // +0x0c 0x004b41b4 _ZN4gfl22ui10TouchPanel7RawStateEqualsEv
    virtual void UpdateState(void);                  // +0x10 0x004b404c _ZN4gfl22ui10TouchPanel11UpdateStateEPNS0_15TouchPanelStateEPNS0_15CTR_TouchSampleES5_
    void IsTouchRepeat(void);                    // 0x004b400c
    void IsTouchRelease(void);                   // 0x004b402c
    void IsTouchTrigger(void);                   // 0x004b403c
    void GetX(void);                             // 0x004b41d8
    void GetY(void);                             // 0x004b41e8
    void GetXY(ExtendedVectorTemplate * param_1); // 0x004b41f8
    void GetXY(u16 * param_1, u16 * param_2);    // 0x004b4234
    bool IsTouch(void);                          // 0x004b426c
    void GetPrevX(void);                         // 0x004b42ac
    void GetPrevY(void);                         // 0x004b42bc

private:
    u8 m_unk48[0x10];                            // 0x48
};

typedef char __size_check_TouchPanel[(sizeof(TouchPanel) == 0x58) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_TOUCHPANEL_H
