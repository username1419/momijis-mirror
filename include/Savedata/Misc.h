#ifndef MOMIJIS_SAVEDATA_MISC_H
#define MOMIJIS_SAVEDATA_MISC_H

#include <nn/types.h>

// Savedata::Misc (typeinfo 0x00627c14, vtable 0x0064d334), the miscellaneous option flags
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x1fc bytes at +0x4.
//
//   +0x00 ~Misc        0x004579e8  Complete destructor: empty (`bx r`).
//   +0x04 ~Misc        0x004579e4  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetPayload      0x004578ac  Returns the payload pointer (this + 4).
//   +0x0c GetPayloadSize      0x0045740c  Returns the payload size (0x1fc).
//   +0x10 Reset      0x00457740  Initialises the misc block: clears the payload, sets the language flag
//   +0x14 CopyPayload      0x004578b4  Copies 0x1fc payload bytes in from the caller.

namespace Savedata
{
    class Misc
    {
    public:
        enum
        {
            kPayloadSize = 0x1fc,

            // Bits of the flags word at payload +0x08 that Reset drives.
            kFlagReset = 0x01,        // fresh block
            kFlagLanguage = 0x02,     // clear on the Japanese ids, set otherwise
            kFlagInitialised = 0x10,  // written last
        };

        // The payload is a serialised record, so the class keeps it addressable
        // as bytes; Reset is the only site that names a field inside it.
        struct Payload
        {
            u8 m_unk000[8];
            u32 m_dwFlags08;      // flags word, payload +0x08 (object +0x0c)
            u8 m_unk00c[0x100];   // object +0x10
            u32 aUnk10c[2];       // payload +0x10c, both words set to -1 (object +0x110)
            u8 m_unk114[0x1c];    // object +0x118
            u32 dwUnk130;         // payload +0x130, cfgu lookup result (object +0x134)
            u8 m_bUnk134;         // object +0x138
            u8 m_bUnk135;         // payload +0x135, cleared by Reset (object +0x139)
            u8 m_unk136[0xc6];    // object +0x13a to the payload end
        };

        Misc();  // 0x00457960
        virtual ~Misc();  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();  // +0x08
        virtual s32 GetPayloadSize();  // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        // One buffer, two views: the save interface reads the payload as bytes
        // (GetPayload hands out the pointer, GetPayloadSize the size) while Reset writes
        // the fields above.
        union
        {
            u8 m_payload04[kPayloadSize];  // +0x04
            Payload m_payload;             // +0x04
        };
    };

    typedef char __size_check_MiscPayload[(sizeof(Misc::Payload) == Misc::kPayloadSize) ? 1 : -1];
}

#endif // MOMIJIS_SAVEDATA_MISC_H
