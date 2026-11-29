#ifndef MOMIJIS_FIELD_EVENTMAPJUMPCORE_H
#define MOMIJIS_FIELD_EVENTMAPJUMPCORE_H

#include <nn/types.h>

// Field::EventMapJumpCore (typeinfo 0x0062681c, vtable 0x00649e78) : GameSys::GameEvent.
// Zone transition event; the base of Field::EventMapJumpOtherWorldTime and of the
// NetEvent join-festa events (they inherit slots 0x8..0x14 and 0x1c).
//   +0x00 ~EventMapJumpCore (complete) 0x0039afc4  vptr 0x00649e80 -> GameEvent dtor
//   +0x04 ~EventMapJumpCore (deleting) 0x0039afa0
//   +0x08 vfunc_2 (returns 1)          0x0039a87c
//   +0x0c vfunc_3                      0x0039a888
//   +0x10 vfunc_4 (state machine)      0x0039a8c0
//   +0x14 vfunc_5 (empty)              0x0039a884
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
//   +0x1c vfunc_7 (empty)              0x0039a440
//   +0x20 vfunc_8 (empty)              0x0039a43c
namespace Field
{
    class EventMapJumpCore
    {
    public:
        virtual ~EventMapJumpCore();
        virtual bool vfunc_2();
        virtual void vfunc_3(void* pArg, int a3);
        virtual bool vfunc_4(void* pArg);
        virtual void vfunc_5();
        virtual void vfunc_7();
        virtual void vfunc_8();
        virtual void Finish();
        virtual bool IsReady();

    private:
        u8 m_unk4[0x14];        // 0x4
        u32 m_mapId18;          // 0x18
        u32 m_mapId1c;          // 0x1c
    };
}

#endif // MOMIJIS_FIELD_EVENTMAPJUMPCORE_H
