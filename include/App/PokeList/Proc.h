#ifndef MOMIJIS_APP_POKELIST_PROC_H
#define MOMIJIS_APP_POKELIST_PROC_H

#include <nn/types.h>

// App::PokeList::Proc (RTTI index 1066, typeinfo 0x00624d14), 0x6c bytes.
// Base chain: applib::frame::AppFrameListener, GameSys::GameProc
// vtables: 0x006465fc, 0x00646628
class AppCommonGrpIconData;
class AppRenderingManager;
class CtrHeapBase;
class Heap;
class Manager;

namespace App
{
namespace PokeList
{
class Proc
{
public:
    virtual void NotifyDeleted();                       // +0x00 0x002ec3a8 _ZN3App8PokeList4Proc13NotifyDeletedEPv
    virtual ~Proc();                              // +0x04 0x002ec748 D1, +0x08 0x002ec70c D0
    virtual void InitFunc(Proc * param_1);         // +0x0c 0x002ec4b8 _ZN3App8PokeList4Proc8InitFuncEv
    virtual bool UpdateFunc(void);                   // +0x10 0x002ec374 _ZN3App8PokeList4Proc7vfunc_4Ev
    virtual void DrawFunc(void);                   // +0x14 0x0031249c _ZN3App8PokeList4Proc8DrawFuncEiii
    virtual bool VFunc6(void);                   // +0x18 0x002ec3ec _ZN3App8PokeList4Proc7vfunc_6Ev
    virtual u32 EndFunc(void);                    // +0x1c 0x002ec3f4 _ZN3App8PokeList4Proc7EndFuncEv
    virtual bool vfunc_8(void);                   // +0x20 0x004cebb0 _ZN3App8PokeList4Proc7vfunc_8Ev

private:
    // vptr at +0x0
    u8 m_unk4[0x1c];                              // 0x4
    Heap * heap;                                  // 0x20
    AppRenderingManager * renderingManager;       // 0x24
    AppRenderingManager * appRenderingManager;    // 0x28
    Manager * frameManager;                       // 0x2c
    CtrHeapBase * heapBase;                       // 0x30
    u8 m_unk34[0x30];                             // 0x34
    AppCommonGrpIconData * m_unk64;               // 0x64
    AppCommonGrpIconData * appCommonGrpIconData;  // 0x68
};

typedef char __size_check_Proc[(sizeof(Proc) == 0x6c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_POKELIST_PROC_H
