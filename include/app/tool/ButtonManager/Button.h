#ifndef MOMIJIS_APP_TOOL_BUTTONMANAGER_BUTTON_H
#define MOMIJIS_APP_TOOL_BUTTONMANAGER_BUTTON_H

#include <nn/types.h>

// app::tool::ButtonManager::Button (RTTI index 1091, typeinfo 0x00624e4c), 0x6c bytes.
// vtables: 0x006469b8
class IButtonCallback;
class LytWk;
class Pane;

namespace app
{
namespace tool
{
namespace ButtonManager
{
class Button
{
public:
    virtual void vfunc_0();                      // +0x00 0x002f4e98 _ZN3app4tool13ButtonManager6Button7vfunc_0Ev
    virtual void vfunc_1();                      // +0x04 0x002f4e94 _ZN3app4tool13ButtonManager6Button7vfunc_1Ev

private:
    // Both process managers read the notify/hold flags and clear the input
    // state directly; retail has them doing so without an accessor.
    friend class MultipleProcessManager;
    friend class SingleProcessManager;

    // vptr at +0x0
    u32 buttonId;    // 0x4
    LytWk * layout;    // 0x8
    Pane * pane_1;    // 0xc
    Pane * pane_2;    // 0x10
    u32 boundAnimeId;    // 0x14
    u32 animeIdleId;    // 0x18
    u32 animeId1;    // 0x1c
    u32 animePressedId;    // 0x20
    u32 animeId5;    // 0x24
    u32 activeAnimeId;    // 0x28
    u32 passiveAnimeId;    // 0x2c
    u32 selectSeId;    // 0x30
    IButtonCallback * callback;    // 0x34
    bool isTouched;    // 0x38
    bool isActive;    // 0x39
    bool flag0x3a;    // 0x3a
    bool flag0x3b;    // 0x3b
    u32 holdCounter;    // 0x3c
    u32 longPressFrame;    // 0x40
    u32 bindKeyMask;    // 0x44
    u8 bindKeyMode;    // 0x48
    u8 processType;    // 0x49
    u8 notifyTiming;    // 0x4a
    u8 inputState;    // 0x4b
    bool notified;    // 0x4c
    bool touchHold;    // 0x4d
    bool releaseNotify;    // 0x4e
    bool longPressNotify;    // 0x4f
    u16 touchX;    // 0x50
    u16 touchY;    // 0x52
    f32 posX;    // 0x54
    f32 posY;    // 0x58
    f32 posZ;    // 0x5c
    bool animationPending;    // 0x60
    bool inputEnable;    // 0x61
    bool flag0x62;    // 0x62
    bool flag0x63;    // 0x63
    Button * linkedButton;    // 0x64
    bool linkedAnimationPending;    // 0x68
    u8 flag0x69;    // 0x69
    u8 flag0x6a;    // 0x6a
    u8 flag0x6b;    // 0x6b
};

typedef char __size_check_Button[(sizeof(Button) == 0x6c) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_TOOL_BUTTONMANAGER_BUTTON_H
