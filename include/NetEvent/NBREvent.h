#ifndef MOMIJIS_NETEVENT_NBREVENT_H
#define MOMIJIS_NETEVENT_NBREVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::NBR::NBREvent (typeinfo 0x00627a94, vtable 0x0064ccc0).
//
// Single base: NetEvent::NetEventBase (not named as a base here because nothing
// in the tree declares it yet; it contributes only the vptr at +0x00).
// The "narrow-band" network event: it assembles a request from the parameter
// block at +0x20, walks four sub-records at +0xb4..+0xf4 through the state
// machine in Update and owns a regulation block at +0xfc.
//   +0x00 ~NBREvent complete  0x0043be80  restore both vptrs, free the parties
//   +0x04 ~NBREvent deleting  0x0043bde4
//   +0x08 IsReady             0x0043b8e4  true
//   +0x0c Start             0x0043b8f4  Start
//   +0x10 Update             0x0043b964  Update
//   +0x14 Finish             0x0043b8ec
// Ghidra's struct /NetEvent/NBR/NBREvent is 0x11c bytes; the offsets below are
// its fields, named after it so the layout stays traceable.

// The block at +0x20: a word copied into +0x34 and a byte copied into +0x38.
struct NBREventRequest
{
    s32 nField00; // +0x00
    u8 bField04;  // +0x04
};

namespace NetEvent
{
    namespace NBR
    {
        class NBREvent
        {
        public:
            virtual ~NBREvent();     // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);  // +0x08 true
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);  // +0x0c Start
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);  // +0x10 Update
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);  // +0x14

            u8 m_unk04[0x1c];              // +0x04
            NBREventRequest* m_pParam20;   // +0x20
            u8 m_bState24;                 // +0x24
            u8 m_bSubState25;              // +0x25
            u8 m_unk26[0x02];              // +0x26
            u8 m_bField28;                 // +0x28
            u8 m_unk29[0x0b];              // +0x29
            s32 m_nField34;                // +0x34
            u8 m_bField38;                 // +0x38
            u8 m_bField39;                 // +0x39
            u8 m_unk3a[0x06];              // +0x3a
            u32* m_pField40;               // +0x40
            u8 m_unk44[0x0c];              // +0x44
            u32* m_pField50;               // +0x50 set to &m_nFieldB4
            u32* m_pField54;               // +0x54 set to &m_nFieldC4
            u32* m_pField58;               // +0x58 set to &m_nFieldD4
            u32* m_pField5c;               // +0x5c set to &m_nFieldE4
            u32* m_pField60;               // +0x60 set to &m_nFieldF4
            u32* m_pField64;               // +0x64 set to &m_nFieldF4
            u8 m_unk68[0x04];              // +0x68
            u32* m_pField6c;               // +0x6c set to &m_nFieldF4
            u8 m_unk70[0x44];              // +0x70
            u32 m_nFieldB4;                // +0xb4
            u8 m_unkB8[0x0c];              // +0xb8
            u32 m_nFieldC4;                // +0xc4
            u8 m_unkC8[0x0c];              // +0xc8
            u32 m_nFieldD4;                // +0xd4
            u8 m_unkD8[0x0c];              // +0xd8
            u32 m_nFieldE4;                // +0xe4
            u8 m_unkE8[0x0c];              // +0xe8
            u32 m_nFieldF4;                // +0xf4
            u8 m_unkF8[0x20];              // +0xf8
            u32* m_pField118;              // +0x118 copied into m_pField40
        };

        typedef char __size_check_NBREvent[(sizeof(NBREvent) == 0x11c) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_NBREVENT_H
