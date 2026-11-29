#ifndef MOMIJIS_SAVEDATA_POKEDIARYSAVE_H
#define MOMIJIS_SAVEDATA_POKEDIARYSAVE_H

#include <nn/types.h>

// Savedata::PokeDiarySave (vtable 0x0064d124), a Savedata::SaveDataInterface.
// the 0x718-byte Poke Diary payload at +0x4.
//   +0x00 ~PokeDiarySave                 0x0045058c  complete destructor, empty
//   +0x04 ~PokeDiarySave                 0x00450588  deleting destructor
//   +0x08 GetPayload                        0x0045053c  returns this + 4
//   +0x0c GetPayloadSize                        0x00450070  returns 0x718
//   +0x10 Reset                        0x00450514  clears the payload
//   +0x14 Deserialize                        0x00450544  copies 0x718 bytes in
namespace Savedata
{
    class PokeDiarySave
    {
    public:
        enum { kPayloadSize = 0x718 };

        virtual ~PokeDiarySave();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual int   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults
        virtual void  Deserialize(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_POKEDIARYSAVE_H
