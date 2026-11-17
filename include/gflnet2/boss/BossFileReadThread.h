#ifndef MOMIJIS_GFLNET2_BOSS_BOSSFILEREADTHREAD_H
#define MOMIJIS_GFLNET2_BOSS_BOSSFILEREADTHREAD_H

#include <nn/types.h>

// gflnet2::boss::BossFileReadThread (typeinfo 0x00627620, vtable 0x0064c1d8).
//
// Base class: gflnet2::base::NetThread.
//
// +0x8  bool  m_bStop
// +0x10 void *m_p10        read buffer released by the destructor
// +0x20 thread parameter block (callback fields at +0x48..+0x64)
// +0x68 void *m_p68        thread object deleted by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace boss
{
    class BossFileReadThread
    {
    public:
        virtual ~BossFileReadThread();                       // 0x0041ced0 complete, 0x0041ce74 deleting
        virtual bool vfunc_2();                              // 0x0041ccc8 (not ported: needs a csv entry for 0x00265c60)
    };
}
}

#endif // MOMIJIS_GFLNET2_BOSS_BOSSFILEREADTHREAD_H
