#ifndef MOMIJIS_GFL2_UI_CTR_DEVICEMANAGER_H
#define MOMIJIS_GFL2_UI_CTR_DEVICEMANAGER_H

#include <nn/types.h>
#include <gfl2/ui/DeviceManager.h>

// gfl2::ui::CTR_DeviceManager (typeinfo 0x00625e60, base DeviceManager), extent
// 0x190 (the vtable pass recovered 0x160; the constructor writes up to 0x18c).
// vtable 0x00648a60 (vptr 0x00648a64), slots:
//   +0x00 0x0034f0d4 D1 / 0x0034f004 D0
//   +0x08 0x0034ec64 Update  per-frame input update
//   +0x0c 0x0034eb58 vfunc_3  create accelerometer
//   +0x10 0x0034ec18 vfunc_4  release accelerometer
//   +0x14 0x0034ea08 vfunc_5  create gyroscope
//   +0x18 0x0034eb0c vfunc_6  release gyroscope
//   +0x1c 0x0034debc vfunc_7  create buttons, cross keys, stick, touch panel
//
// The +0x40 and +0x100 blocks are the ring-buffer readers that the implementers
// created by vfunc_7 point at; Update refreshes them before the registered
// devices are updated. The +0x150 tail holds the accelerometer/gyroscope and
// HID readers created by the constructor and vfunc_3/vfunc_5.
namespace gfl2
{
namespace ui
{
// Pad ring reader (+0x40). pSampler is the static at 0x006b92a0; its +0x4 is
// the ring block. The analog filter lives at +0xc (deadzone[3], saturation[3],
// mode byte at +0x18).
struct CTR_PadSource
{
    void* pSampler;                  // 0x00
    u32 m_seenSeq0;                  // 0x04
    u32 m_seenSeq1;                  // 0x08
    u8 m_unk0c[0x2c];                // 0x0c
    u32 m_seenIndex;                 // 0x38
    u32 m_unk3c;                     // 0x3c
};

// One 16-byte pad report. The newest copy lives at +0x80.
struct CTR_PadSample
{
    u32 buttons;                     // 0x00
    u32 trigger;                     // 0x04
    u32 release;                     // 0x08
    s16 x;                           // 0x0c
    s16 y;                           // 0x0e
};

// Touch ring reader (+0x100). pSampler is the static at 0x006b92a8.
struct CTR_TouchSource
{
    void* pSampler;                  // 0x00
    u32 m_seenIndex;                 // 0x04
    u32 m_seenSeq0;                  // 0x08
    u32 m_seenSeq1;                  // 0x0c
};

// One 8-byte touch report. The newest copy lives at +0x110. The low byte of
// flags is the touch state (1 = touching); the report's remaining bytes are
// not written by the reader.
struct CTR_TouchSample
{
    u16 x;                           // 0x00
    u16 y;                           // 0x02
    union
    {
        u32 flags;                   // 0x04
        u8 state;                    // 0x04
    } raw;
};

class CTR_DeviceManager: public DeviceManager
{
public:
    CTR_DeviceManager(heap::CtrHeapBase * pHeap);  // +0x00 0x0034eef4
    virtual ~CTR_DeviceManager();    // +0x00
    virtual void Update();          // +0x08 0x0034ec64
    virtual void CreateAccelerometer(void * pHeap, s32 index);  // +0x0c 0x0034eb58
    virtual void ReleaseAccelerometer();                        // +0x10 0x0034ec18
    virtual void CreateGyroscope(void * pHeap, s32 index);      // +0x14 0x0034ea08
    virtual void ReleaseGyroscope();                            // +0x18 0x0034eb0c

private:
    u8 m_unk3c[0x4];                 // 0x3c
    CTR_PadSource m_padSource;       // 0x40
    CTR_PadSample m_padState;        // 0x80
    CTR_PadSample m_padSamples[7];   // 0x90
    CTR_TouchSource m_touchSource;   // 0x100
    CTR_TouchSample m_touchState;    // 0x110
    CTR_TouchSample m_touchSamples[7]; // 0x118
    // Accelerometer/gyroscope sources and samples, created lazily by
    // vfunc_3/vfunc_5 and released by vfunc_4/vfunc_6.
    void* pAccelerometerSource;      // 0x150
    void* pAccelerometerSample;      // 0x154
    void* pGyroscopeSource;          // 0x158
    void* pGyroscopeConfig;          // 0x15c
    void* pHIDData;                  // 0x160 GetHIDData()
    s32 nUnk164;                     // 0x164
    u8 m_unk168[0x28];               // 0x168
};

typedef char __size_check_CTR_DeviceManager[(sizeof(CTR_DeviceManager) == 0x190) ? 1 : -1];
}
}

#endif
