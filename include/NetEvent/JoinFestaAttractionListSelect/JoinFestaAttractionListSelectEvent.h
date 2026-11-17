#ifndef MOMIJIS_NETEVENT_JOINFESTAATTRACTIONLISTSELECT_JOINFESTAATTRACTIONLISTSELECTEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAATTRACTIONLISTSELECT_JOINFESTAATTRACTIONLISTSELECTEVENT_H

#include <nn/types.h>
#include <non_matchings.h>

// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent.
//
// The event that lets the player pick a Join Festa attraction from a list. The
// table lives in the raw data tail, so the class is spelled with the slots the
// ported bodies need, in table order.
//   +0x00 ~...Event (complete)
//   +0x04 ~...Event (deleting)
//   +0x08 vfunc_2  always ready
//   +0x0c vfunc_3  body not ported
//   +0x10 vfunc_4  waits for the list selection to complete
//   +0x14 vfunc_5  empty
namespace NetEvent
{
    namespace JoinFestaAttractionListSelect
    {
        class JoinFestaAttractionListSelectEvent
        {
        public:
            virtual ~JoinFestaAttractionListSelectEvent();  // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                         // +0x08
            virtual UNK_RETURN vfunc_3();                   // +0x0c
            virtual bool vfunc_4(void* pManager);           // +0x10
            virtual void vfunc_5();                         // +0x14
        };
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAATTRACTIONLISTSELECT_JOINFESTAATTRACTIONLISTSELECTEVENT_H
