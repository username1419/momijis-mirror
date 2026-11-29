#ifndef MOMIJIS_GAMESYS_DLLREADTHREAD_H
#define MOMIJIS_GAMESYS_DLLREADTHREAD_H

#include <nn/types.h>

// GameSys::DllReadThread (typeinfo 0x0062732c, vtable 0x0064bb54,
// __si_class_type_info: gfl2::thread::ThreadInterface @0).
// The worker thread that reads the field/scene "dll" modules in the background:
// its run virtual loads every module of the current map's module table.
//   +0x00 ~DllReadThread complete 0x004021f0
//   +0x04 ~DllReadThread deleting 0x004021b4
//   +0x08 vfunc_2 (thread run)    0x00402080  load/start every module, then kill
namespace GameSys
{
    class DllReadThread  // : public gfl2::thread::ThreadInterface
    {
    public:
        virtual ~DllReadThread();   // +0x00 complete, +0x04 deleting
        virtual void vfunc_2();     // +0x08 (?pre_battle_scene_change in Ghidra; not a legal identifier)

    private:
        u8 m_unk04[0x54];           // 0x04
        void* m_pModuleManager58;   // 0x58 released through its vtable
    };
}

#endif // MOMIJIS_GAMESYS_DLLREADTHREAD_H
