#ifndef MOMIJIS_SAVEDATA_CONFIGSAVE_H
#define MOMIJIS_SAVEDATA_CONFIGSAVE_H

#include <nn/types.h>

// Savedata::ConfigSave (vtable 0x0064d014), a Savedata::SaveDataInterface.
// the 4-byte config word at +0x4 (language in bits 4..7, region flags above).
//   +0x00 ~ConfigSave                    0x0044bc40  complete destructor, empty
//   +0x04 ~ConfigSave                    0x0044bc3c  deleting destructor
//   +0x08 GetPayload                        0x0044bb98  returns this + 4
//   +0x0c GetPayloadSize                        0x0044ba60  returns 4
//   +0x10 Reset                        0x0044bb14  clears the word, writes language/region
//   +0x14 CopyPayload                        0x0044bba0  copies the word in
namespace Savedata
{
    class ConfigSave
    {
    public:
        enum { kPayloadSize = 0x4 };

        virtual ~ConfigSave();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual s32   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults
        virtual void  CopyPayload(const void* pSrc);  // +0x14 copy payload in

        u32 GetBoxStatus() const;   // 0x004c32c0
        u32 GetBattleRule() const;  // 0x004c32d0
        u32 GetButtonMode() const;  // 0x004c32e0

        // The payload carries one flag word. The three getters are the only
        // code that reads it, so each field's offset comes from its own shift.
        struct Flags
        {
            u32 m_unk0 : 3;     // bits 0..2
            u32 battleRule : 1; // bit 3, GetBattleRule
            u32 m_unk4 : 9;     // bits 4..12
            u32 buttonMode : 2; // bits 13..14, GetButtonMode
            u32 boxStatus : 1;  // bit 15, GetBoxStatus
            u32 m_unk16 : 16;   // bits 16..31
        };

        union
        {
            u8 m_payload04[kPayloadSize]; // +0x04
            Flags flags;                  // +0x04
        };
    };
}

#endif // MOMIJIS_SAVEDATA_CONFIGSAVE_H
