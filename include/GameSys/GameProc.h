#ifndef MOMIJIS_GAMESYS_GAMEPROC_H
#define MOMIJIS_GAMESYS_GAMEPROC_H

#include <nn/types.h>

// GameSys::GameProc (typeinfo 0x00627344, vtable 0x0064bb7c,
// __si_class_type_info: gfl2::proc::BaseProcess @0).
// The base class of the game's flow processes: it re-implements the whole
// BaseProcess interface plus three extra slots used by the game's process loop
// (pre-draw, next-frame main and the event check). Its destructor restores the
// BaseProcess vptr (0x00649304) and frees the heap block at +0x14.
//   +0x00 ~GameProc complete    0x00406554
//   +0x04 ~GameProc deleting    0x0040651c
//   +0x08 vfunc_2               0x004064e4  returns 1
//   +0x0c vfunc_3               0x004064b4  returns 0
//   +0x10 PreDrawFunc           0x004064bc  returns this (no-op)
//   +0x14 vfunc_5               0x004064e0  empty
//   +0x18 vfunc_6               0x004064d8  returns 1
//   +0x1c vfunc_7               0x004bf5e8  returns 1 (shared with App::PokeList::Proc)
//   +0x20 NextFrameMainFunc     0x004064d0  returns 0
//   +0x24 EventCheckFunc        0x004064c0  returns this (no-op)
namespace GameSys
{
    class GameProc  // : public gfl2::proc::BaseProcess
    {
    public:
        virtual ~GameProc();                    // +0x00 complete, +0x04 deleting
        virtual bool vfunc_2();                 // +0x08
        virtual bool vfunc_3();                 // +0x0c
        virtual void* PreDrawFunc(void* pManager);       // +0x10
        virtual void vfunc_5();                 // +0x14
        virtual bool vfunc_6();                 // +0x18
        virtual bool vfunc_7();                 // +0x1c
        virtual bool NextFrameMainFunc(void* pManager);  // +0x20
        virtual void* EventCheckFunc(void* pManager);    // +0x24

    private:
        u8 m_unk04[0x10];       // 0x04
        void* m_pHeapBlock14;   // 0x14 freed with gfl2::heap::GflHeapFreeMemoryBlock
    };
}

#endif // MOMIJIS_GAMESYS_GAMEPROC_H
