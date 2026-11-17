#ifndef MOMIJIS_GFLNET2_BOSS_BOSSIMMEDIATETASKTHREAD_H
#define MOMIJIS_GFLNET2_BOSS_BOSSIMMEDIATETASKTHREAD_H

#include <nn/types.h>

// gflnet2::boss::BossImmediateTaskThread (typeinfo 0x0062762c, vtable 0x0064c1ec).
//
// Base class: gflnet2::base::NetThread.
//
// +0x4  void *m_p4          buffer deleted with operator delete[]
// +0x8  bool  m_bStop
// +0x828 void *m_p828       thread object deleted by the destructor
// +0x82c int  m_attempts
// +0x838 / +0x83c / +0x840  task bookkeeping
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace boss
{
    class BossImmediateTaskThread
    {
    public:
        virtual ~BossImmediateTaskThread();                  // 0x0041d588 complete, 0x0041d4ec deleting
        virtual bool vfunc_2();                              // 0x0041d0d8
    };
}
}

#endif // MOMIJIS_GFLNET2_BOSS_BOSSIMMEDIATETASKTHREAD_H
