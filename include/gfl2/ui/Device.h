#ifndef MOMIJIS_GFL2_UI_DEVICE_H
#define MOMIJIS_GFL2_UI_DEVICE_H

#include <nn/types.h>

// gfl2::ui::Device (RTTI index 1429, typeinfo 0x00625ea4), 0x48 bytes.
// vtables: 0x00648bd4
namespace gfl2
{
namespace ui
{
class DeviceImplementer;
class InputState;
class LogPlayer;
class LogRecorder;
class RepeatParam;
class RepeatTimer;

class Device
{
public:
    // Retail vtable order: Update precedes the destructor.
    virtual void Update();                       // +0x00 0x0034f420 _ZN4gfl22ui6Device6UpdateEv
    virtual ~Device();                           // +0x04 0x0034f978 D1 / +0x08 0x0034f888 D0
    virtual bool RawStateEquals(void);           // +0x0c 0x004b50ac _ZN4gfl22ui6Device14RawStateEqualsEv
    virtual void vfunc_4();                      // +0x10 0x00103e62 __cxa_pure_virtual
    void SetRepeatParam(RepeatParam * param_1);  // 0x0034d9f8
    void SetDefaultRepeatParam(void);            // 0x0034f650
    void SetDeviceRunningEnable(bool b);            // 0x0034f67c
    void ResetFrameCount(void);                  // 0x0034f684

private:
    // vptr at +0x0
    DeviceImplementer * pDeviceImplementer;    // 0x4
    RepeatTimer * pRepeatTimer;    // 0x8
    LogPlayer * pLogPlayer;    // 0xc
    LogRecorder * pLogRecorder;    // 0x10
    u8 repeatIntervalIndex;    // 0x14
    u8 m_unk15[0x3];                             // 0x15
    u32 frameCount;    // 0x18
    bool runningEnable;    // 0x1c
    bool useChannelA;    // 0x1d
    bool animationReset;    // 0x1e
    bool useAnimationInput;    // 0x1f
    bool animationActive;    // 0x20
    u8 m_unk21[0x3];                             // 0x21
    u32 * pRawCurrentA;    // 0x24
    u32 * pRawPreviousA;    // 0x28
    InputState * pStateA;    // 0x2c
    InputState * pStateSnapshotA;    // 0x30
    InputState * pFrozenState;    // 0x34
    u32 * pRawCurrentB;    // 0x38
    u32 * pRawPreviousB;    // 0x3c
    InputState * pStateB;    // 0x40
    InputState * pStateSnapshotB;    // 0x44
};

typedef char __size_check_Device[(sizeof(Device) == 0x48) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_DEVICE_H
