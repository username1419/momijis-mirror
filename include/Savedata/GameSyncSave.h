#ifndef MOMIJIS_SAVEDATA_GAMESYNCSAVE_H
#define MOMIJIS_SAVEDATA_GAMESYNCSAVE_H

#include <nn/types.h>
#include <non_matchings.h>

// Savedata::GameSyncSave (vtable 0x0064d0ac), a Savedata::SaveDataInterface
// whose payload is the 0x200-byte Game Sync block at +0x4.
//   +0x00 ~GameSyncSave                  0x0044e5f4  complete destructor, empty
//   +0x04 ~GameSyncSave                  0x0044e5f0  deleting destructor
//   +0x08 GetData                        0x0044e594  returns this + 4
//   +0x0c GetDataSize                        0x0044e230  returns 0x200
//   +0x10 Reset                        0x0044e550  clears the payload
namespace Savedata
{
    class GameSyncSave
    {
    public:
        enum
        {
            kPayloadSize = 0x200,

            // Block flags: Reset sets both bits on reset (retail ORs 0x0c into
            // the halfword at +0x1a8).
            kBlockFlags = 0x0c,
        };

        // The payload is a serialised record, so the class keeps it addressable
        // as bytes; Reset is the only site that names a field inside it.
        struct Payload
        {
            u8  m_unk000[0x1a4];
            u16 m_nFlags1a8; // flags word, 0x1a4 into the record
            u8  m_unk1aa[0x5a];
        };

        virtual ~GameSyncSave();                  // +0x00 complete, +0x04 deleting
        virtual void* GetData();        // +0x08 payload pointer
        virtual s32   GetDataSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults

        union
        {
            u8      m_payload04[kPayloadSize]; // +0x04
            Payload m_payload;                 // +0x04
        };

        UNK_TYPE  m_unk204; // +0x204
        UNK_TYPE  m_unk208; // +0x208
        UNK_TYPE  m_unk20c; // +0x20c, no site in this tree touches it
        UNK_SIZE8 m_unk210; // +0x210, reset stores all ones across both words
    };
}

#endif // MOMIJIS_SAVEDATA_GAMESYNCSAVE_H
