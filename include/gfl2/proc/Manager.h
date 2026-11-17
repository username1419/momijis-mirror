#ifndef MOMIJIS_GFL2_PROC_MANAGER_H
#define MOMIJIS_GFL2_PROC_MANAGER_H

#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{

namespace proc
{

class BaseProcess;

// The state block reached through Manager::pState (see Manager_vfunc_0): the
// step state plus the process it drives.
struct ProcState
{
    u8 state;                   // 0x00
    u8 m_unk01[3];              // 0x01
    u8 m_unk04[8];              // 0x04
    BaseProcess* pProcess;      // 0x0c
};

class Manager
{
public:
    explicit Manager(heap::CtrHeapBase* pHeapBase);  // 0x00363348
    BaseProcess* GetBaseProcess();                   // 0x00362f0c

    // Primary vtable 0x00649320 (vptr 0x00649328): +0x00 vfunc_0, +0x04
    // vfunc_1, +0x08 the deleting destructor. The first two are image symbols
    // defined in their own TUs; the third keeps its D0 spelling. The
    // constructor publishes the vptr through `_ZTV+8`, so neither vfunc needs a
    // definition here.
    virtual void vfunc_0(); // +0x00 0x0036324c
    virtual void vfunc_1(); // +0x04 0x00363380

private:
    heap::CtrHeapBase* pHeapBase;  // 0x04
    u8 m_unk08;                    // 0x08
    u8 m_unk09;                    // 0x09
    u8 m_unk0A;                    // 0x0a
    u8 m_unk0B;                    // 0x0b
    u32 m_unk0C;                   // 0x0c
    ProcState* pState;             // 0x10
};

} // namespace proc

} // namespace gfl2

#endif // MOMIJIS_GFL2_PROC_MANAGER_H
