#ifndef MOMIJIS_APP_UTIL_APPCAMERA_H
#define MOMIJIS_APP_UTIL_APPCAMERA_H

#include <nn/types.h>

// app::util::AppCamera (RTTI index 1147, typeinfo 0x006250a8), 0x78 bytes.
// vtables: 0x0064713c
// Ghidra struct extent 0x75, alignment 4.
class Vector3;

namespace app
{
namespace util
{
class AppCamera
{
public:
    virtual ~AppCamera();                        // +0x00 0x00319760 _ZN3app4util9AppCameraD1Ev
    void SetViewMatrix(Vector3 * param_1, Vector3 * param_2, u8); // 0x00319300
    void SetOrthoProjectionMatrix(u8, u8, u8, u8, u8); // 0x003195a8

private:
    // vptr at +0x0
    u8 m_unk4[0x74];                             // 0x4
};

typedef char __size_check_AppCamera[(sizeof(AppCamera) == 0x78) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_UTIL_APPCAMERA_H
