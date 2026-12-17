#ifndef MOMIJIS_GFL2_UI_DEVICEMANAGER_H
#define MOMIJIS_GFL2_UI_DEVICEMANAGER_H

#include <nn/types.h>

// gfl2::ui::DeviceManager (typeinfo 0x00625e40), 0x3c bytes.
// vtables: 0x006489b8
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace ui
{
class Accelerometer;
class Button;
class DeviceImplementer;
class Gyroscope;
class TouchPanel;
class VectorDevice;

class DeviceManager
{
public:
    virtual ~DeviceManager();                    // +0x00 0x0034e8e0 D1 / 0x0034e8bc D0
    virtual void Update() = 0;                   // +0x08 0x00103e62 __cxa_pure_virtual
    virtual void CreateAccelerometer(void * pHeap, s32 index) = 0;  // +0x0c 0x00103e62 __cxa_pure_virtual
    virtual void ReleaseAccelerometer() = 0;     // +0x10 0x00103e62 __cxa_pure_virtual
    virtual void CreateGyroscope(void * pHeap, s32 index) = 0;      // +0x14 0x00103e62 __cxa_pure_virtual
    virtual void ReleaseGyroscope() = 0;         // +0x18 0x00103e62 __cxa_pure_virtual
    Button * GetButton(u8) const;                // 0x001049c8
    VectorDevice * GetCrossKey(u8);              // 0x004b49bc
    Gyroscope * GetGyroscope(u8);                // 0x004b49ec
    TouchPanel * GetTouchPanel(u8);              // 0x004b4a18
    Accelerometer * GetAccelerometer(u8);        // 0x004b4a44
    VectorDevice * GetStick(u8);                 // 0x004b4a70
    // Device factories used by CTR_DeviceManager::vfunc_7: allocate the table
    // entry when it is empty, construct it and bump the matching count.
    void CreateCrossKey(heap::CtrHeapBase * pHeap, s32 index, DeviceImplementer * pImplementer);  // 0x0034dd94
    void CreateStick(heap::CtrHeapBase * pHeap, s32 index, DeviceImplementer * pImplementer);     // 0x0034e744
    void CreateButton(heap::CtrHeapBase * pHeap, s32 index, DeviceImplementer * pImplementer);    // 0x0034e79c

private:
    void ReleaseDevices();                       // 0x0034e170, body shared by D1 and D0

    u8 crossKeyCount;                            // +0x04
    u8 stickCount;                               // +0x05
    u8 buttonCount;                              // +0x06
    u8 touchPanelCount;                          // +0x07
    u8 accelerometerCount;                       // +0x08
    u8 gyroscopeCount;                           // +0x09
    u8 m_unk0a[0x2];                             // +0x0a
    VectorDevice * pCrossKey[3];                 // +0x0c
    VectorDevice * pStick[3];                    // +0x18
    Button * pButton[3];                         // +0x24
    TouchPanel * pTouchPanel[1];                 // +0x30
    Accelerometer * pAccelerometer[1];           // +0x34
    Gyroscope * pGyroscope[1];                   // +0x38
};

typedef char __size_check_DeviceManager[(sizeof(DeviceManager) == 0x3c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_DEVICEMANAGER_H
