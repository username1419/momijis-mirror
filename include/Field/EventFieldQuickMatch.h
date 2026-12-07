#ifndef MOMIJIS_FIELD_EVENTFIELDQUICKMATCH_H
#define MOMIJIS_FIELD_EVENTFIELDQUICKMATCH_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventFieldQuickMatch (typeinfo 0x6268f4, vtable 0x0064a068) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldQuickMatch 0x003a1374  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldQuickMatch 0x003a1358  deleting destructor: stores its vptr then operator delete
//   +0x08     IsReady      0x003a1224  returns 1 (ready)
//   +0x0c     Start      0x003a123c  clears +0x2c and requests the quick-match animation (7)
//   +0x10     Update      0x003a1250  quick-match state machine: dispatches on the pending key (0x1a/0x1b/0x1c)
//   +0x14     Finish      0x003a122c  no-op
namespace Field
{
    class EventFieldQuickMatch
    {
    public:
        virtual ~EventFieldQuickMatch();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDQUICKMATCH_H
