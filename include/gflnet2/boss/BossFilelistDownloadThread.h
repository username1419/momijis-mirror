#ifndef MOMIJIS_GFLNET2_BOSS_BOSSFILELISTDOWNLOADTHREAD_H
#define MOMIJIS_GFLNET2_BOSS_BOSSFILELISTDOWNLOADTHREAD_H

#include <nn/types.h>

// gflnet2::boss::BossFilelistDownloadThread (typeinfo 0x00627638, vtable 0x0064c200).
//
// Base class: gflnet2::base::NetThread.
//
// +0xc   bool  m_bFlag
// +0x14  void *m_p14        request object deleted by the destructor
// +0x18  request payload (u32 fields at +0x1c..)
// +0x4c4 void *m_p4c4       download action deleted by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace boss
{
    class BossFilelistDownloadThread
    {
    public:
        virtual ~BossFilelistDownloadThread();               // 0x0041d9c4 complete, 0x0041d964 deleting
        virtual bool vfunc_2();                              // 0x0041d644
    };
}
}

#endif // MOMIJIS_GFLNET2_BOSS_BOSSFILELISTDOWNLOADTHREAD_H
