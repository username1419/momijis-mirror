#ifndef MOMIJIS_FIELD_EVENTFIELDQUICKMATCH_H
#define MOMIJIS_FIELD_EVENTFIELDQUICKMATCH_H

#include <nn/types.h>

// Field::EventFieldQuickMatch (typeinfo 0x6268f4, vtable 0x0064a068) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldQuickMatch 0x003a1374  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldQuickMatch 0x003a1358  deleting destructor: stores its vptr then operator delete
//   +0x08     vfunc_2      0x003a1224  returns 1 (ready)
//   +0x0c     vfunc_3      0x003a123c  clears +0x2c and requests the quick-match animation (7)
//   +0x10     vfunc_4      0x003a1250  quick-match state machine: dispatches on the pending key (0x1a/0x1b/0x1c)
//   +0x14     vfunc_5      0x003a122c  no-op
namespace Field
{
    class EventFieldQuickMatch
    {
    public:
        virtual ~EventFieldQuickMatch();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDQUICKMATCH_H
