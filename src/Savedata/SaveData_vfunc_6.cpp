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
// notes/savedata_pipeline.md section 4.
#include <nn/types.h>

#include <Savedata/Footer.h>
#include <Savedata/SaveData.h>

// The verifier behind the status query: it re-computes the per-sector CRC16
// entries and the footer's SHA-256 digest, answering 1 when the stored image is
// intact. Its other three parameters are unused here, so r1..r3 keep whatever
// the caller left in them, which is retail's call shape.
extern "C" s32 func_004c5514(Savedata::SaveData* pSaveData);

s32 Savedata::SaveData::GetStatus()
{
    if (func_004c5514(this) != 0)
    {
        return 1;
    }

    Footer* pFooter = m_pHeader;

    // The reset form of the footer: both revision tokens are 1, the marker has
    // not been written yet and no sector entry was ever checksummed.
    if (*reinterpret_cast<const u64*>(&pFooter->m_payload.m_current) == 1 &&
        *reinterpret_cast<const u64*>(&pFooter->m_payload.m_previous) == 1 &&
        pFooter->m_payload.dwMagic == 0)
    {
        // Entry i of the table at payload +0x14. Retail keeps the table
        // displacement inside each load instead of materialising the entry
        // address, and leaves the loop rolled. armcc unrolls the typed array
        // access by two, which would overrun the 136-byte span, so it is told
        // to keep the loop as written.
#pragma unroll(1)
        for (s32 i = 0; i < kSectorCount; i++)
        {
            if (pFooter->m_payload.aEntries[i].dwSize != 0 || pFooter->m_payload.aEntries[i].wIndex != 0 ||
                pFooter->m_payload.aEntries[i].wCrc != 0)
            {
                return 2;
            }
        }

        return 0;
    }

    return 2;
}
