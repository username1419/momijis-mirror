#ifndef MOMIJIS_GFL2_PROC_BASEPROCESS_H
#define MOMIJIS_GFL2_PROC_BASEPROCESS_H

#include <nn/types.h>

// gfl2::proc::BaseProcess (RTTI index 1519, typeinfo 0x00626298), 0x20 bytes.
// vtables: 0x006492fc
class Manager;

namespace gfl2
{
namespace proc
{
class BaseProcess
{
public:
    virtual ~BaseProcess();                      // +0x00 0x00362e50 _ZN4gfl24proc11BaseProcessD1Ev
    virtual void vfunc_2();                      // +0x08 0x00103e62 stub
    virtual void vfunc_3();                      // +0x0c 0x00103e62 stub
    virtual void PreDrawFunc(void);                  // +0x10 0x00362da0 _ZN4gfl24proc11BaseProcess7PreDrawFuncEv
    virtual void DrawFunc(void);                  // +0x14 0x00362e14 _ZN4gfl24proc11BaseProcess7DrawFuncEv
    virtual void vfunc_6();                      // +0x18 0x00103e62 stub

private:
    // vptr at +0x0
    u8 m_unk4[0x18];                             // 0x4
    Manager * manager;    // 0x1c
};

typedef char __size_check_BaseProcess[(sizeof(BaseProcess) == 0x20) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_PROC_BASEPROCESS_H
