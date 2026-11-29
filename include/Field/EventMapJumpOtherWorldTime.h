#ifndef MOMIJIS_FIELD_EVENTMAPJUMPOTHERWORLDTIME_H
#define MOMIJIS_FIELD_EVENTMAPJUMPOTHERWORLDTIME_H

#include <nn/types.h>

// Field::EventMapJumpOtherWorldTime (typeinfo 0x626924, vtable 0x0064a0f8) : Field::EventMapJumpCore (slots 0x8..0x14 and 0x1c inherited).
//   +0x00     ~EventMapJumpOtherWorldTime 0x003a2be4  complete destructor: stores its vptr and returns its adjusted this, then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventMapJumpOtherWorldTime 0x003a2bc0  deleting destructor: stores its vptr then operator delete
//   +0x20     OnJumpStart      0x00406c70  applies the other-world time shift or records the pending time value in the event work
namespace Field
{
    class EventMapJumpOtherWorldTime
    {
    public:
        virtual ~EventMapJumpOtherWorldTime();
        virtual void OnJumpStart();
    };
}

#endif // MOMIJIS_FIELD_EVENTMAPJUMPOTHERWORLDTIME_H
