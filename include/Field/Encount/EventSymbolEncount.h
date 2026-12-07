#ifndef MOMIJIS_FIELD_ENCOUNT_EVENTSYMBOLENCOUNT_H
#define MOMIJIS_FIELD_ENCOUNT_EVENTSYMBOLENCOUNT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::Encount::EventSymbolEncount (typeinfo 0x006267c0, vtable 0x0064a158,
// 0x44 bytes) : GameSys::GameEvent. Field event that starts a wild encounter
// from a symbol encounter table entry ("symbol encounter" = the overworld
// pokemon of Let's Go style encounters).
//   +0x00 ~EventSymbolEncount (complete) 0x003a6a24  tail call to GameEvent dtor
//   +0x04 ~EventSymbolEncount (deleting) 0x003a6a14
//   +0x08 IsReady                        0x003a695c  returns 1
//   +0x0c Start                        0x003a6618  allocates the arc-file heap (+0x24)
//   +0x10 Update                        0x003a6990  state machine, calls the wild battle
//   +0x14 Finish                        0x003a6964  releases the object at +0x30
//   +0x18 vfunc_6                        0x00407024  inherited from GameSys::GameEvent
namespace Field
{
    namespace Encount
    {
        class EventSymbolEncount
        {
        public:
            virtual ~EventSymbolEncount();
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);

        private:
            u8  m_unk04[0x14];      // 0x04
            u32 m_state18;          // 0x18
            u32 m_unk1c;            // 0x1c
            u8  m_unk20[4];         // 0x20
            void* m_pArcHeap;       // 0x24
            u8  m_unk28[4];         // 0x28
            u32 m_unk2c;            // 0x2c
            void* m_pObject30;      // 0x30
            void* m_pPokeSet34;     // 0x34
            u32 m_unk38;            // 0x38
            u32 m_unk3c;            // 0x3c
            u32 m_unk40;            // 0x40
        };
    }
}

#endif // MOMIJIS_FIELD_ENCOUNT_EVENTSYMBOLENCOUNT_H
