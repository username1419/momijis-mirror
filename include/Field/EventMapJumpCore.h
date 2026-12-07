#ifndef MOMIJIS_FIELD_EVENTMAPJUMPCORE_H
#define MOMIJIS_FIELD_EVENTMAPJUMPCORE_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <GameSys/GameEvent.h>

namespace Field
{
// Field::EventMapJumpCore (typeinfo 0x0062681c, vtable 0x00649e80) : GameSys::GameEvent.
//
// The zone-transition event shared by Field::EventMapJumpOtherWorldTime and the
// two NetEvent join-festa open/close events. It adds two virtuals (+0x1c, +0x20)
// to GameEvent's seven slots, and subclasses inherit all nine.
//   +0x00 ~EventMapJumpCore (complete) 0x0039afc4  vptr 0x00649e80
//   +0x04 ~EventMapJumpCore (deleting) 0x0039afa0
//   +0x08 IsReady (returns 1)          0x0039a87c
//   +0x0c Start                        0x0039a888
//   +0x10 Update (state machine)       0x0039a8c0
//   +0x14 Finish (empty)               0x0039a884
//   +0x18 vfunc_6 inherited (GameEvent) 0x00407024
//   +0x1c vfunc_7 (empty)              0x0039a440
//   +0x20 vfunc_8 (empty)              0x0039a43c
//
// Exception: GameEvent is the base but is not spelled as one. Every retail body
// of this class is carried as __asm pinned by its image symbol, and Start/Update
// take the argument retail passes in r1 while the base spells both without one,
// so naming the base here would make the class reject those definitions.
// GameEvent contributes the vptr layout at +0x00, reproduced by the first
// virtual below.
class EventMapJumpCore
{
public:
    virtual ~EventMapJumpCore();
    virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
    virtual void Start(GameSys::AppInit_Unkown* pAppInit);
    virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
    virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    virtual void vfunc_7();
    virtual void vfunc_8();

private:
    u8 m_unk4[0x14]; // 0x4
    u32 m_mapId18;   // 0x18
    u32 m_mapId1c;   // 0x1c
};
} // namespace Field

#endif // MOMIJIS_FIELD_EVENTMAPJUMPCORE_H
