#ifndef MOMIJIS_APP_EVENT_BOXEVENTNONET_H
#define MOMIJIS_APP_EVENT_BOXEVENTNONET_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// App::Event::BoxEventNoNet (typeinfo 0x00624b34, vtable 0x00645c8c).
//
// Base class is GameSys::GameEvent (typeinfo 0x0062735c, vtable
// 0x0064bbd4): 7 slots - complete/deleting destructor, four pure
// virtuals and one that returns 1.  An event class overrides slots
// 0..5 and inherits slot 6 (0x00407024).
namespace gfl2
{
    namespace str
    {
        class StrBuf;
    }
}

namespace pml
{
    class PokeParty;
}

namespace App
{
    namespace Event
    {
        class BoxEventNoNet
        {
        public:
            virtual ~BoxEventNoNet();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                      // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);            // +0xc
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);          // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                      // +0x14 Finish

        private:
            // vptr at +0x0
            u8 m_unk4[0x18];                 // 0x4..0x1b
            gfl2::str::StrBuf* m_pStrBuf;    // 0x1c released by Finish
            u8 m_unk20[0x174];               // 0x20..0x193
            pml::PokeParty* m_pPokeParty;    // 0x194 released by Finish
        };
    }
}

#endif // MOMIJIS_APP_EVENT_BOXEVENTNONET_H
