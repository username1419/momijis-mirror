#ifndef MOMIJIS_SAVEDATA_POKEPARTYSAVE_H
#define MOMIJIS_SAVEDATA_POKEPARTYSAVE_H

#include <nn/types.h>

// Savedata::PokePartySave (vtable 0x0064d144), a Savedata::SaveDataInterface.
// the 0x61c-byte party payload at +0x4.
//   +0x00 ~PokePartySave                 0x0045066c  complete destructor, empty
//   +0x04 ~PokePartySave                 0x00450668  deleting destructor
//   +0x08 GetPayload                        0x00450610  returns this + 4
//   +0x0c GetPayloadSize                        0x004505a0  returns 0x61c
//   +0x10 Reset                        0x004505ac  rebuilt from the party object
//   +0x14 Deserialize                        0x00450618  assertion only, never copies
namespace Savedata
{
    class PokePartySave
    {
    public:
        enum { kPayloadSize = 0x61c };

        virtual ~PokePartySave();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual int   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset(void* pParty); // +0x10 reset to defaults
        virtual void  Deserialize(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_POKEPARTYSAVE_H
