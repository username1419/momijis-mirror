#ifndef MOMIJIS_NETEVENT_JOINFESTAATTRACTIONLISTSELECT_JOINFESTAATTRACTIONLISTSELECTEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAATTRACTIONLISTSELECT_JOINFESTAATTRACTIONLISTSELECTEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>
#include <non_matchings.h>

// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent.
//
// The event that lets the player pick a Join Festa attraction from a list. The
// table lives in the raw data tail, so the class is spelled with the slots the
// ported bodies need, in table order.
//   +0x00 ~...Event (complete)
//   +0x04 ~...Event (deleting)
//   +0x08 IsReady  always ready
//   +0x0c Start  body not ported
//   +0x10 Update  waits for the list selection to complete
//   +0x14 Finish  empty
namespace NetEvent
{
    namespace JoinFestaAttractionListSelect
    {
        class JoinFestaAttractionListSelectEvent
        {
        public:
            virtual ~JoinFestaAttractionListSelectEvent();  // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                         // +0x08
            virtual UNK_RETURN Start(GameSys::AppInit_Unkown* pAppInit);                   // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);           // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                         // +0x14
        };
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAATTRACTIONLISTSELECT_JOINFESTAATTRACTIONLISTSELECTEVENT_H
