#ifndef MOMIJIS_APP_UTIL_KEYREPEATCONTROLLER_H
#define MOMIJIS_APP_UTIL_KEYREPEATCONTROLLER_H

#include <nn/types.h>

// app::util::KeyRepeatController (RTTI index 1131, typeinfo 0x00625010), 0x1c bytes.
// vtables: 0x00646fe4
class Button;
class VectorDevice;

namespace app
{
namespace util
{
class KeyRepeatController
{
public:
    virtual ~KeyRepeatController();              // +0x00 0x00313bd4 _ZN3app4util19KeyRepeatControllerD1Ev
    void UpdateInfo(VectorDevice * param_1, u8, u8, Button * param_4); // 0x00313a2c
    void IsRepeat(u8);                           // 0x00313a40
    void SetMaxPos(u8, u8);                      // 0x00313b98

private:
    // vptr at +0x0
    u8 m_unk4[0x10];                             // 0x4
    u32 maxPosX;    // 0x14
    u32 maxPosY;    // 0x18
};

typedef char __size_check_KeyRepeatController[(sizeof(KeyRepeatController) == 0x1c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_UTIL_KEYREPEATCONTROLLER_H
