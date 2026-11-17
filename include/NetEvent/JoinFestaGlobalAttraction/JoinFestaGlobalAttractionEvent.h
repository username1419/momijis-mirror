#ifndef MOMIJIS_NETEVENT_JOINFESTAGLOBALATTRACTION_JOINFESTAGLOBALATTRACTIONEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAGLOBALATTRACTION_JOINFESTAGLOBALATTRACTIONEVENT_H

#include <nn/types.h>

// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent, 0x28 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaGlobalAttractionEvent (complete) 0x00439dd4  tail call to GameEvent
//   +0x04 ~JoinFestaGlobalAttractionEvent (deleting) 0x00439dc4
//   +0x08 vfunc_2 IsReady    0x00439d74  true
//   +0x0c vfunc_3 Start      0x00439d80  starts the attraction process
//   +0x10 vfunc_4 Update     0x00439d98
//   +0x14 vfunc_5 Finish     0x00439d7c  empty
namespace NetEvent
{
    namespace JoinFestaGlobalAttraction
    {
        class JoinFestaGlobalAttractionEvent
        {
        public:
            virtual ~JoinFestaGlobalAttractionEvent();      // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                         // +0x08
            virtual void vfunc_3();                         // +0x0c
            virtual bool vfunc_4(void* pManager);           // +0x10
            virtual void vfunc_5();                         // +0x14

        private:
            u8 m_unk4[0x1c];     // 0x4
            void* m_pParam20;    // 0x20, handed to the process factory in vfunc_3
            void* m_pProcess24;  // 0x24, the process vfunc_3 starts
        };

        typedef char __size_check_JoinFestaGlobalAttractionEvent
            [(sizeof(JoinFestaGlobalAttractionEvent) == 0x28) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAGLOBALATTRACTION_JOINFESTAGLOBALATTRACTIONEVENT_H
