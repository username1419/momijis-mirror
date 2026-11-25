// Savedata::SaveData::GetStatus @ 0x004c5764 (136-byte retail span,
// 0x004c5764..0x004c57ec; the compiled section is the same 136 bytes, so
// `regen` emits no zero pad).
// Answers the save controller's state query for the container: 1 when the footer
// verifier accepts the stored image, 0 while the footer is still in its reset
// form, and 2 when the footer carries data that does not verify, which is the
// state the repair path rewrites.
//
// Image symbol: _ZN8Savedata8SaveData9GetStatusEv
//
// The entry states and the footer payload layout this tests are described in
// notes/savedata_pipeline.md section 4. The shared SaveData and Footer headers
// declare no member layout, so the container's two slots are read through a
// byte view of the object, as in src/Savedata/SaveData_vfunc_3.cpp.
#include <nn/types.h>

#include <Savedata/Footer.h>
#include <Savedata/SaveData.h>

namespace
{
// +0x4 of the container holds the header object, a Savedata::Footer, and
// +0x1c of it the entry table.
enum
{
    kHeaderOffset = 0x4,
    kEntryTableOffset = 0x1c,
    kSectorCount = 0x27,
};

// The footer, as notes/savedata_pipeline.md section 4 records it: the two
// members Footer.h declares, then the 0x150-byte payload with two revision
// tokens, the "FEEB" marker and one entry per payload sector. Footer.h keeps
// that payload an opaque byte block because only the checksum paths read
// inside it, so the typed view lives here.
struct FooterEntry
{
    u32 dwSize; // +0x00 payload byte count
    u16 wIndex; // +0x04 sector slot the entry belongs to
    u16 wCrc;   // +0x06 CRC16 of the payload
};

struct FooterHeader
{
    void* pVptr;                        // +0x00
    u32 dwUnk04;                        // +0x04
    u64 qwCurrentRevision;              // +0x08 anti-rollback counter, section 4.3
    u64 qwPreviousRevision;             // +0x10 the counter of the session before it
    u32 dwMagic;                        // +0x18 0x42454546 "FEEB" once checksummed
    FooterEntry aEntries[kSectorCount]; // +0x1c
};
} // namespace

// The verifier behind the status query: it re-computes the per-sector CRC16
// entries and the footer's SHA-256 digest, answering 1 when the stored image is
// intact. Its other three parameters are unused here, so r1..r3 keep whatever
// the caller left in them, which is retail's call shape.
extern "C" s32 func_004c5514(Savedata::SaveData* pSaveData);

int Savedata::SaveData::GetStatus()
{
    if (func_004c5514(this) != 0)
    {
        return 1;
    }

    u8* pSelf = (u8*)this;
    Footer* pFooter = *(Footer**)(pSelf + kHeaderOffset);
    FooterHeader* pHeader = (FooterHeader*)pFooter;

    // The reset form of the footer: the revision words are 1, the marker has not
    // been written yet and no sector entry was ever checksummed.
    if (pHeader->qwCurrentRevision == 1 && pHeader->qwPreviousRevision == 1 && pHeader->dwMagic == 0)
    {
        for (s32 i = 0; i < kSectorCount; i++)
        {
            // Entry i of the table at +0x1c. Retail keeps the table displacement
            // inside each load instead of materialising &aEntries[i], so the
            // entry is addressed from the footer base with the field offsets.
            const u8* pEntry = (const u8*)pHeader + i * sizeof(FooterEntry);

            if (*(const u32*)(pEntry + kEntryTableOffset) != 0 ||     // dwSize
                *(const u16*)(pEntry + kEntryTableOffset + 4) != 0 || // wIndex
                *(const u16*)(pEntry + kEntryTableOffset + 6) != 0)   // wCrc
            {
                return 2;
            }
        }

        return 0;
    }

    return 2;
}
