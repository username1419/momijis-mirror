#ifndef MOMIJIS_GFL2_UI_VECTORDEVICE_H
#define MOMIJIS_GFL2_UI_VECTORDEVICE_H

#include <nn/types.h>
#include "gfl2/ui/Device.h"

// gfl2::ui::VectorDevice (RTTI index 1417, typeinfo 0x00625e1c), 0x4c bytes.
// Base chain: gfl2::ui::Device
// vtables: 0x006488dc
// The vtable pass recovered 0x48, but the constructor (0x0034dab8) stores its
// implementer at +0x48 and DeviceManager::CreateCrossKey/CreateStick allocate
// 0x4c.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace ui
{
class DeviceImplementer;
class VectorDevice: public Device
{
public:
    VectorDevice(heap::CtrHeapBase * pHeap, DeviceImplementer * pImplementer);  // 0x0034dab8
    virtual ~VectorDevice();                     // +0x00 0x0034f420 _ZN4gfl22ui6Device6UpdateEv
    virtual void vfunc_2();                      // +0x08 0x0034dad8 _ZN4gfl22ui12VectorDeviceD0Ev
    virtual bool RawStateEquals(void);                  // +0x0c 0x004b46bc _ZN4gfl22ui12VectorDevice14RawStateEqualsEv
    virtual void UpdateState(void);                  // +0x10 0x004b460c _ZN4gfl22ui12VectorDevice11UpdateStateEPNS0_17VectorDeviceStateEPfS4_
    void GetTrigger(void);                       // 0x004b4474
    f32 GetX(void);                              // 0x004b4718
    f32 GetY(void);                              // 0x004b4728
    bool IsHold(u8);                             // 0x004b4790
    bool FUN_004b47ac(VectorDevice * param_1);   // 0x004b47ac
    void IsRepeat(u8);                           // 0x004b47bc
    void IsTrigger(u8);                          // 0x004b47e0

private:
    DeviceImplementer * pImplementer;            // 0x48
};

typedef char __size_check_VectorDevice[(sizeof(VectorDevice) == 0x4c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_VECTORDEVICE_H
