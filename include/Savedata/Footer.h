#ifndef MOMIJIS_SAVEDATA_FOOTER_H
#define MOMIJIS_SAVEDATA_FOOTER_H

#include <nn/types.h>

// Savedata::Footer (typeinfo 0x00627c20, vtable 0x0064d350), the save-footer block
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x150 bytes at +0x8, laid out as notes/savedata_pipeline.md
// section 4 records it: two revision tokens, the "FEEB" marker and one checksum
// entry per payload sector. The 0x160-byte allocation leaves a backup revision
// token at +0x158.
//
//   +0x00 ~Footer      0x00457a3c  Complete destructor: empty (`bx lr`).
//   +0x04 ~Footer      0x00457a38  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x00457a24  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x004579ec  Returns the payload size (0x150).
//   +0x10 Reset      0x004579f4  Clears the 0x150-byte payload, then seeds the four header words.
//   +0x14 CopyPayload      0x00457a2c  Copies 0x150 payload bytes in from the caller.

namespace Savedata
{
class Footer
{
public:
    enum
    {
        kPayloadSize = 0x150
    };

    // One per payload sector: the CRC-16 the checksum pass stores for it.
    struct Entry
    {
        u32 dwSize; // +0x00 payload byte count
        u16 wIndex; // +0x04 sector slot the entry belongs to
        u16 wCrc;   // +0x06 CRC-16 of the payload
    };

    // The 0x150-byte block at +0x8. The checksum and copy paths treat it as
    // one buffer; the fields below are what the status query reads.
    struct Payload
    {
        u64 m_currentRevision;  // +0x000 anti-rollback counter, section 4.3
        u64 m_previousRevision; // +0x008 the counter of the session before it
        u32 dwMagic;            // +0x010 0x42454546 "FEEB" once checksummed
        Entry aEntries[0x27];   // +0x014 one per payload sector
        u8 m_unk14c[4];         // +0x14c
    };

    virtual ~Footer();                    // +0x00 complete, +0x04 deleting
    virtual void* vfunc_2();              // +0x08
    virtual s32 vfunc_3();                // +0x0c
    virtual void Reset();                 // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    u32 m_unk04;          // +0x04
    Payload m_payload;    // +0x08
    u64 m_backupRevision; // +0x158
};

typedef char __size_check_Footer[(sizeof(Footer) == 0x160) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_FOOTER_H
