// Savedata::SaveData::UpdateHeaderChecksums @ 0x00459f80 (428-byte retail span,
// 0x00459f80..0x0045a12c; the compiled section is zero-padded to fit).
// Save-slot +0x1c: CRC16s every one of the 39 payload sectors into the footer's
// entry table, stamps the footer magic, and encodes the SHA-256 of the footer
// payload into the secure block of sector 0x24. It runs from the save sequence
// before the backup request is queued; notes/savedata_pipeline.md §4.1 has the
// full step list.
//
// Image symbol: _ZN8Savedata8SaveData21UpdateHeaderChecksumsEjji
//
// The container, footer and sector layouts it walks are described in
// notes/savedata_pipeline.md. SaveData.h declares no data members at all, so the
// footer pointer at +0x4 and the 39-entry sector table at +0x6a588 are read
// through a byte view of the container, the same shape as SaveData_vfunc_3.cpp.
//
// The pinned symbol carries three parameters (`jji`) that retail never reads:
// the SaveDataInterface slot calls the body with none, so r1..r3 hold whatever
// the caller left there. SaveData.h spells the slot `ChecksumSectors()` with no
// parameters, which would mangle as a different symbol, so the definition below
// uses the image spelling.
//
// Lane: semantic. The statement sequence reproduces retail instruction for
// instruction, but armcc allocates its live values differently: retail keeps the
// payload size in r6, the CRC in r7 and the footer in r8 and pushes {r4-r9, sl,
// fp}, while the same source picks r8/r9/r6 there and keeps only one constant in
// a high register. It also folds two instructions retail emits (`mov r1, r0`
// after loading the digest pointer, and the `add`/`stm` pair of the 0x80-byte
// block copy, which becomes `stm sp`), and places the three stack blocks at
// 0x30/0xb0/0x10 instead of retail's 0x10/0x30/0xb0. That is 420 bytes against
// 428, so the section is zero-padded to the span.
#include <nn/types.h>
#include <gfl2/crypto/TemporaryBuffer.h>
#include <gfl2/crypto/ctr/CTR_SHA256Calculator.h>
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <stddef.h>
#include <string.h>

namespace
{
// Footer and secure-block offsets (notes/savedata_pipeline.md §§2, 4). SaveData.h
// carries no layout, so the container is reached through the prefix view below
// and every remaining offset is a byte-view constant here.
enum
{
    kSectorCount = 0x27,
    kSecureSectorIndex = 0x24, // the sector whose +0x100 block holds the secure value
    kSecureBlockOffset = 0x100,
    kSecureBlockSize = 0x80, // zeroed out of that sector's CRC
    kSecureValueSize = 0x78, // bytes func_003dea3c encodes

    kFooterMagic = 0x42454546, // "FEEB"
    kDigestSize = 0x20,        // SHA-256
    kShaBufferSize = 0x100,
    kShaBufferKind = 0x11,
    kCrcSeed = 0,
};

// The per-block interface every sector object and the Footer carry
// (notes/savedata_pipeline.md §2.2). Only the two payload slots this body
// calls are named; the blocks have no ported class header.
struct SavedBlockVtbl
{
    void* m_apUnk[2];                   // +0x00 destructor pair
    u8* (*GetPayload)(void* pSelf);     // +0x08 payload bytes
    u32 (*GetPayloadSize)(void* pSelf); // +0x0c payload byte count
};

struct SavedBlock
{
    SavedBlockVtbl* pVtbl; // +0x00

    u8* GetPayload() { return pVtbl->GetPayload(this); }
    u32 GetPayloadSize() { return pVtbl->GetPayloadSize(this); }
};

// One footer entry, the record the save verifier re-checks
// (notes/savedata_pipeline.md §4).
struct FooterEntry
{
    u32 dwSize; // +0x00 payload byte count
    u16 wIndex; // +0x04 sector index
    u16 wCrc;   // +0x06 CRC-16 of the payload
};

// Savedata::Footer as this body sees it: the vptr at +0, the payload at +8
// with its two revision tokens, the magic word and the 39 entries. Only the
// magic and the entries are touched here.
struct Footer
{
    SavedBlockVtbl* pVtbl;      // +0x00
    u32 nUnk04;                 // +0x04, the word the payload does not cover
    u8 aRevisionTokens[0x10];   // +0x08 current and +0x10 previous token
    u32 nMagic;                 // +0x18
    FooterEntry aEntries[0x27]; // +0x1c

    u8* GetPayload() { return pVtbl->GetPayload(this); }
    u32 GetPayloadSize() { return pVtbl->GetPayloadSize(this); }
};

struct Sha256Digest
{
    u32 aWords[0x8]; // 0x20 bytes
};

// The block sector 0x24 carries at payload+0x100: the digest at +0, plus 0x60
// zeroed bytes that the codec's 0x78-byte image does not cover.
struct SecureBlock
{
    Sha256Digest digest; // +0x00
    u32 aUnk20[0x18];    // +0x20
};

// Prefix view of the in-memory container (notes/savedata_pipeline.md §2): the
// vptr word, the footer pointer at +0x4 and the 39-entry sector table at
// +0x6a588. The bytes in between are the sub-saves built in place, which this
// body never touches. The view is never instantiated, so the pad only has to
// carry the two fields to their retail offsets.
struct SaveDataView
{
    u8 aUnk00[0x4];             // +0x00 vptr
    Footer* pHeader;            // +0x04 the header/footer object
    u8 aUnk08[0x6a580];         // +0x08 .. +0x6a588 the in-place sub-saves
    SavedBlock* aSectors[0x27]; // +0x6a588 one entry per payload sector
};
} // namespace

// 0x00361534 gfl2::math::Crc::Crc16: the running value in r0 is seeded with 0
// here, then the buffer and its size. It never reads r3, so the third parameter
// of the pinned symbol passes through the call untouched.
extern "C" u16 func_00361534(u32 nSeed, const u8* pData, u32 size);

// 0x003dea3c: the secure-value codec (notes/savedata_pipeline.md §4.1). It
// encodes `size` bytes of `pSrc` into `pDst` on `pHeap`; the decoder is
// func_003dee9c.
extern "C" void func_003dea3c(void* pDst, const void* pSrc, u32 size, gfl2::heap::CtrHeapBase* pHeap);

// pContainer is retail's `this`, spelled as the container view because SaveData.h
// carries no layout. pArg1..pArg3 are the parameters the pinned symbol carries;
// the interface slot that calls this body passes none of them and retail never
// reads them.
extern "C" void _ZN8Savedata8SaveData21UpdateHeaderChecksumsEjji(SaveDataView* pContainer, u32 pArg1, u32 pArg2,
                                                                 s32 pArg3)
{
    // Retail zeroes this 0x80-byte stack block and never reads it again; the
    // verifier at 0x004c5514 is the body that keeps sector 0x24's block in one.
    SecureBlock aSnapshot = {};

    // ---- per-sector CRC-16 into the footer's entry table ----
    for (s32 i = 0; i < kSectorCount; i++)
    {
        u32 nPayloadSize = pContainer->aSectors[i]->GetPayloadSize();

        // The secure value is excluded from its own sector's CRC.
        if (i == kSecureSectorIndex)
        {
            u8* pSecurePayload = pContainer->aSectors[kSecureSectorIndex]->GetPayload();
            memset(pSecurePayload + kSecureBlockOffset, 0, kSecureBlockSize);
        }

        u8* pPayload = pContainer->aSectors[i]->GetPayload();
        u16 nCrc = func_00361534(kCrcSeed, pPayload, nPayloadSize);

        Footer* pFooter = pContainer->pHeader;
        u16 nIndex = (u16)i;
        GFL_ASSERT_STOP((u32)i < kSectorCount);

        pFooter->aEntries[i].dwSize = nPayloadSize;
        pFooter->aEntries[i].wIndex = nIndex;
        pFooter->aEntries[i].wCrc = nCrc;
    }

    // ---- footer magic, then its SHA-256 over the 0x150-byte payload ----
    pContainer->pHeader->nMagic = kFooterMagic;

    u32 nFooterSize = pContainer->pHeader->GetPayloadSize();

    gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_EVENT);
    gfl2::crypto::ctr::CTR_SHA256Calculator* pSha =
        gfl2::crypto::ctr::CTR_SHA256Calculator::Create(pHeap, kShaBufferSize, kShaBufferKind);

    gfl2::crypto::TemporaryBuffer* pBuffer = pSha->CalculateSha256(pContainer->pHeader->GetPayload(), nFooterSize);

    Sha256Digest digest;
    const void* pDigestBytes = pBuffer->pBuffer;
    memcpy(&digest, pDigestBytes, kDigestSize);

    if (pSha != NULL)
    {
        delete pSha;
    }

    // ---- encode { digest, zeroed tail } into the secure sector ----
    SecureBlock aSecureBlock = {};
    aSecureBlock.digest = digest;

    u8* pSecurePayload = pContainer->aSectors[kSecureSectorIndex]->GetPayload();
    func_003dea3c(pSecurePayload + kSecureBlockOffset, &aSecureBlock, kSecureValueSize, pHeap);
}
