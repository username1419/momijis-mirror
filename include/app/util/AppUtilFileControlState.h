#ifndef MOMIJIS_APP_UTIL_APPUTILFILECONTROLSTATE_H
#define MOMIJIS_APP_UTIL_APPUTILFILECONTROLSTATE_H

#include <nn/types.h>

// app::util::AppUtilFileControlState (RTTI index 1136, typeinfo 0x00625038), 0x20 bytes.
// vtables: 0x00647034
class CtrHeapBase;
class Tag;

namespace app
{
namespace util
{
class AppUtilFileControlState
{
public:
    virtual ~AppUtilFileControlState();          // +0x00 0x003148d4 _ZN3app4util23AppUtilFileControlStateD1Ev
    virtual s32 Open(void);                      // +0x08 0x00314564 _ZN3app4util23AppUtilFileControlState7vfunc_2Ev
    virtual s32 Abort(void);                     // +0x0c 0x00314510 _ZN3app4util23AppUtilFileControlState7vfunc_3Ev
    virtual s32 FileOpen(void);                  // +0x10 0x00314488 _ZN3app4util23AppUtilFileControlState7vfunc_4Ev
    virtual s32 FileLoad(void);                  // +0x14 0x003143f8 _ZN3app4util23AppUtilFileControlState7vfunc_5Ev
    virtual s32 FileClose(void);                 // +0x18 0x003144d0 _ZN3app4util23AppUtilFileControlState7vfunc_6Ev
    void IsEnd(void);                            // 0x0031454c
    void Update(void);                           // 0x003145c8

private:
    // vptr at +0x0
    u32 m_unk4;                                  // 0x4
    u32 m_unk8;                                  // 0x8
    CtrHeapBase * heap;    // 0xc
    u8 m_unk10[0x4];                             // 0x10
    u32 m_unk14;                                 // 0x14
    u8 tag[0x1];    // Tag
    u8 m_unk19[0x7];                             // 0x19
};

typedef char __size_check_AppUtilFileControlState[(sizeof(AppUtilFileControlState) == 0x20) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_UTIL_APPUTILFILECONTROLSTATE_H
