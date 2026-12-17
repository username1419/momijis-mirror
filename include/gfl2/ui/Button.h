#ifndef MOMIJIS_GFL2_UI_BUTTON_H
#define MOMIJIS_GFL2_UI_BUTTON_H

#include <nn/types.h>
#include <gfl2/ui/Device.h>

// gfl2::ui::Button (RTTI index 1428, typeinfo 0x00625e98), 0x90 bytes.
// Base chain: gfl2::ui::Device
// vtables: 0x00648bb8

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace ui
{
enum ButtonID;
class DeviceImplementer;
class Button: public Device
{
public:
    Button(heap::CtrHeapBase * pHeap, DeviceImplementer * pImplementer);  // 0x0034f3a8
    // InputStateID selects the input-state snapshot IsHold/GetHold read: 0 is
    // the current frame, 1 the previous one (Button keeps InputState[2] at +0x30).
    enum InputStateID
    {
        INPUT_STATE_ID_CURRENT = 0,
        INPUT_STATE_ID_PREVIOUS = 1
    };
    // One 16-byte input-state record: hold/trigger/release/repeat words.
    class InputState
    {
    public:
        u32 hold;    // 0x0
        u32 trigger; // 0x4
        u32 release; // 0x8
        u32 repeat;  // 0xc
    };
    // Retail vtable order: Update is slot 0 (inherited, not overridden here).
    virtual ~Button();                           // +0x04 0x0034f41c D1 / +0x08 0x0034f40c D0
    virtual bool RawStateEquals();               // +0x0c 0x004b4f68 _ZN4gfl22ui6Button14RawStateEqualsEv
    virtual void UpdateState(void);                  // +0x10 0x004b4c4c _ZN4gfl22ui6Button11UpdateStateEPNS1_10InputStateEPjPj
    bool IsHold(u32 param_1, InputStateID param_2) const; // 0x001049f8
    void AddButtonAssignment(ButtonID param_1, ButtonID param_2); // 0x0034f1f8
    void RemoveButtonAssignment(ButtonID param_1, ButtonID param_2); // 0x0034f390
    u32 GetHold(InputStateID param_2) const;              // 0x004b4f94
    void IsRepeat(u32 param_1, InputStateID param_2) const; // 0x004b4fcc
    void IsRelease(u32 param_1, InputStateID param_2) const; // 0x004b501c
    void IsTrigger(u32 param_1, InputStateID inputStateID) const; // 0x004b5064

private:
    u8 buttonAssignment[0x48];    // uint[18]
};

typedef char __size_check_Button[(sizeof(Button) == 0x90) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_BUTTON_H
