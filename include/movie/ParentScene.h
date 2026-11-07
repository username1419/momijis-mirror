#include <nn/types.h>

// movie::ParentScene<movie::MovieProcBase> (typeinfo 0x00626ea0, vtable
// 0x0064ae70): the scene container that owns a current and a pending
// movie::MovieProcBase and forwards the per-frame callbacks to the current one.
//   +0x00 ~ParentScene (complete)  0x005a78b4  releases +0x10 then +0xc
//   +0x04 ~ParentScene (deleting)  0x005a7854
//   +0x08 vfunc_2 0x005a778c  empty
//   +0x0c vfunc_3 0x005a7790  SwitchProc: hand the pending proc (+0x10) over
//                             to the current slot (+0xc) once the current one
//                             reports that it is finished
//   +0x10 vfunc_4 0x005a776c  IsFinished: current proc slot 4, or 1 when none
//   +0x14 vfunc_5 0x005a7838  current proc slot 5
//   +0x18 vfunc_6 0x005a7750  current proc slot 6
//   +0x1c vfunc_7 0x005a781c  current proc slot 7
//
// Layout: +0x0c current MovieProcBase*, +0x10 pending MovieProcBase*.
namespace movie
{
    class MovieProcBase;

    template <typename T>
    class ParentScene
    {
    public:
        virtual ~ParentScene();          // +0x0 complete, +0x4 deleting
        virtual void vfunc_2();          // +0x8
        virtual void vfunc_3(s32 a2);    // +0xc
        virtual bool vfunc_4();          // +0x10
        virtual void vfunc_5();          // +0x14
        virtual void vfunc_6();          // +0x18
        virtual void vfunc_7();          // +0x1c

    private:
        u32 m_unk04;            // 0x4
        u32 m_unk08;            // 0x8
        void* m_pCurrent0c;     // 0xc
        void* m_pPending10;     // 0x10
    };
}
