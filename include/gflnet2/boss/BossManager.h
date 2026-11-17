#ifndef MOMIJIS_GFLNET2_BOSS_BOSSMANAGER_H
#define MOMIJIS_GFLNET2_BOSS_BOSSMANAGER_H

#include <nn/types.h>

// gflnet2::boss::BossManager (typeinfo 0x0062760c, vtable 0x0064c1c8).
//
// The class is referenced through one static pointer at 0x006a39a0, cleared by
// the destructor; FUN_0041c938 is the shared teardown body.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace boss
{
    class BossManager
    {
    public:
        virtual ~BossManager();                              // 0x0041cc48 complete, 0x0041cbe8 deleting
    };
}
}

#endif // MOMIJIS_GFLNET2_BOSS_BOSSMANAGER_H
