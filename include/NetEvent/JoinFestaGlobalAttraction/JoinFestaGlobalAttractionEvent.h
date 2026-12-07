#ifndef MOMIJIS_NETEVENT_JOINFESTAGLOBALATTRACTION_JOINFESTAGLOBALATTRACTIONEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAGLOBALATTRACTION_JOINFESTAGLOBALATTRACTIONEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent, 0x28 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaGlobalAttractionEvent (complete) 0x00439dd4  tail call to GameEvent
//   +0x04 ~JoinFestaGlobalAttractionEvent (deleting) 0x00439dc4
//   +0x08 IsReady IsReady    0x00439d74  true
//   +0x0c Start Start      0x00439d80  starts the attraction process
//   +0x10 Update Update     0x00439d98
//   +0x14 Finish Finish     0x00439d7c  empty
namespace NetEvent
{
    namespace JoinFestaGlobalAttraction
    {
        class JoinFestaGlobalAttractionEvent
        {
        public:
            virtual ~JoinFestaGlobalAttractionEvent();      // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                         // +0x08
            virtual void Start();                         // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);           // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                         // +0x14

        private:
            u8 m_unk4[0x1c];     // 0x4
            void* m_pParam20;    // 0x20, handed to the process factory in Start
            void* m_pProcess24;  // 0x24, the process Start starts
        };

        typedef char __size_check_JoinFestaGlobalAttractionEvent
            [(sizeof(JoinFestaGlobalAttractionEvent) == 0x28) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAGLOBALATTRACTION_JOINFESTAGLOBALATTRACTIONEVENT_H
