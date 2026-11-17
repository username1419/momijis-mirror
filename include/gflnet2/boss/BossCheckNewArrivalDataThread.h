#ifndef MOMIJIS_GFLNET2_BOSS_BOSSCHECKNEWARRIVALDATATHREAD_H
#define MOMIJIS_GFLNET2_BOSS_BOSSCHECKNEWARRIVALDATATHREAD_H

#include <nn/types.h>

// gflnet2::boss::BossCheckNewArrivalDataThread (typeinfo 0x00627644, vtable 0x0064c214).
//
// Base class: gflnet2::base::NetThread.
//
// +0x8  bool  m_bNewArrival
// +0xc  int   m_result
// +0x10 wait object (members at +0x10..)
// +0x24 void *m_p24         request object deleted by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace boss
{
    class BossCheckNewArrivalDataThread
    {
    public:
        virtual ~BossCheckNewArrivalDataThread();            // 0x0041db78 complete, 0x0041db2c deleting
        virtual bool vfunc_2();                              // 0x0041da24
    };
}
}

#endif // MOMIJIS_GFLNET2_BOSS_BOSSCHECKNEWARRIVALDATATHREAD_H
