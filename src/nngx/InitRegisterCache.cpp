// nngx::InitRegisterCache @ 0x004d4be0 (944-byte retail span,
// 0x004d4be0..0x004d4f90; the compiled section is zero-padded to fit).
// Initialises the PICA register cache the caller hands in (0x1774 bytes) and the
// shadow tables it describes. The cache is a 0xbd-entry register file with a
// saved copy of each half:
//   +0x100c aSavedValues[0xbd]   +0x1300 aValues[0xbd]
//   +0x15f4 aSavedMasks[0xbd]    +0x16b1 aMasks[0xbd]
// Everything is cleared first, then the boot defaults below are written, the
// values and masks are snapshotted, and three bitmaps at
// 0x6b1c80/0x6b1c98/0x6b1cb0 are rebuilt from the register-id lists at
// 0x69c34c/0x69c3ac/0x69c3c4/0x69c3dc. Always returns 0.
//
// Image symbol: _ZN4nngx17InitRegisterCacheEPv
//
// Lane: semantic. Retail copies the register-descriptor tables with a pipelined
// `ldrd`/`strd` run and schedules the default stores in VFP-paired order; the
// C++ keeps the same stores in the same order but armcc emits them singly, so
// this TU cannot reach an exact match.
#include <static_variables.h>
#include <nngx/initgm34.h>
#include <rodata_table.h>

extern "C" void __aeabi_memclr4(void* pDest, u32 n);
extern "C" void __aeabi_memcpy4(void* pDest, const void* pSrc, u32 n);
extern "C" void __aeabi_memcpy(void* pDest, const void* pSrc, u32 n);
extern "C" void __aeabi_memset(void* pDest, u32 n, s32 value);

namespace
{
// The register file covers ids 0x00..0xbc; 0xbd is both the entry count and the
// terminator of every id list copied below.
enum
{
    REGISTER_COUNT = 0xbd,
    REGISTER_LIST_END = 0xbd
};
} // namespace

namespace nngx
{
s32 InitRegisterCache(void* pCache)
{
    RegisterCache* pRegisterCache = &var_0069c33c;
    // The window pointers are computed before the clear because retail hoists
    // them ahead of the call.
    u8* pBase = (u8*)pCache;
    u32* pValues = (u32*)(pBase + 0x1300);      // aValues
    u32* pSavedValues = (u32*)(pBase + 0x100c); // aSavedValues
    u8* pMasks = (u8*)(pBase + 0x16b1);         // aMasks
    u8* pSavedMasks = (u8*)(pBase + 0x15f4);    // aSavedMasks

    pRegisterCache->pData = pCache;
    __aeabi_memclr4(pCache, 0x1774);
    pRegisterCache->dwUnk0x04 = 1;
    pRegisterCache->dwUnk0x0c = 0xffffffff;
    pRegisterCache->dwUnk0x00 = 1;

    // ---- shadow table 0x6b0ba0: three words per register id ----
    // Register descriptor table: {register id, word0, word1, word2} per entry.
    {
        const u32* pEntry = rod_005f051c;
        u32* pShadow = var_006b0ba0;
        while (pEntry[0] != REGISTER_LIST_END)
        {
            u32* pDst = pShadow + pEntry[0] * 3;
            pDst[0] = pEntry[1];
            pDst[1] = pEntry[2];
            pDst[2] = pEntry[3];
            pEntry += 4;
        }
    }

    // ---- register id -> address table at 0x6b198c ----
    {
        const u32* pEntry = rod_005f17bc;
        u32* pTable = var_006b198c;
        while (pEntry[0] != REGISTER_LIST_END)
        {
            pTable[pEntry[0]] = pEntry[1];
            pEntry += 2;
        }
    }

    // ---- boot defaults ----
    // Default values for the registers the engine pokes at boot. The rest of the
    // file keeps the zero from the initial clear.
    pValues[0x17] = 0xbf0000;
    pValues[0x1a] = 0x1f1f1f1f;
    pValues[0x1b] = 0x1f1f1f1f;
    pValues[0x1c] = 0x1f1f1f1f;
    pValues[0x1d] = 0x1f1f1f1f;
    pValues[0x1e] = 0x1f1f1f1f;
    pValues[0x1f] = 0x1f1f1f1f;
    pValues[0x20] = 0x1f1f1f1f;
    pValues[0x27] = 1;
    pValues[0x29] = 0x1000;
    pValues[0x2c] = 9;
    pValues[0x30] = 0x1c00301;
    pValues[0x31] = 0xe0c08000;
    pValues[0x5b] = 0x3c00;

    // Byte-enable masks: 0xf everywhere except the two saved-mask exceptions.
    __aeabi_memset(pMasks + 0x17, 0x1b, 0xf);
    pMasks[0x29] = 2;
    pMasks[0x5b] = 0xf;

    // Register file defaults. 0x61+0xb*k is the base address of a texture unit
    // and 0x63/0x64/0x66 of the same unit its size, enable and format words;
    // every other register of the window keeps the zero from the initial clear.
    __aeabi_memset(pMasks + 0x5c, 0x58, 0xf);
    for (s32 k = 0; k < 8; k++)
    {
        pValues[0x61 + 0xb * k] = 0x3c00;
        pValues[0x63 + 0xb * k] = 0x800;
        pValues[0x64 + 0xb * k] = 1;
        pValues[0x66 + 0xb * k] = 0x3f000;
    }

    pValues[0x52] = 0x3c00;
    pValues[0x53] = 0x3c00;
    pValues[0x57] = 0x100;
    pValues[0x58] = 0xa00;
    pValues[0x59] = 0xe40100;
    pValues[0x5a] = 0x10;
    pValues[0xb4] = 0xa0280a;
    pValues[0xb6] = 0x88000400;
    pValues[0xb7] = 0xffffffff;
    pValues[0xb8] = 1;
    pValues[0xb9] = 0x2222222;

    __aeabi_memset(pMasks + 0x50, 8, 0xf);
    pMasks[0x58] = 7;
    pMasks[0x59] = 0xd;
    pMasks[0x5a] = 0xf;
    __aeabi_memset(pMasks + 0xb4, 9, 0xf);

    // The 0x32..0x4f value window: zero except word 0 (0x0eee0eee) and every
    // fifth word after it (0x0fffffff). Retail builds it with this loop, so the
    // modulo test stays.
    for (s32 i = 0; i < 30; i++)
    {
        u32 value = 0;
        if (i == 0)
        {
            value = 0xeee0eee;
        }
        else if ((i % 5) == 0)
        {
            value = 0xfffffff;
        }
        pValues[0x32 + i] = value;
    }
    __aeabi_memset(pMasks + 0x32, 0x1e, 0xf);

    // ---- snapshot values and masks ----
    __aeabi_memcpy4(pSavedValues, pValues, 0x2f4);
    __aeabi_memcpy(pSavedMasks, pMasks, REGISTER_COUNT);

    // ---- coverage bitmaps ----
    // Six words (one bit per register id) per bitmap, cleared as one 18-word run
    // because the three are contiguous.
    u8* pBitmapBase = var_006b1b7c;
    u32* pBitmapA = (u32*)(pBitmapBase + 0x104); // 0x6b1c80
    u32* pBitmapB = (u32*)(pBitmapBase + 0x11c); // 0x6b1c98
    u32* pBitmapC = (u32*)(pBitmapBase + 0x134); // 0x6b1cb0
    // Plain stores: a volatile qualifier keeps retail's byte pattern but costs
    // the four bytes this section does not have (the span is exactly 0x3b0).
    for (s32 w = 0; w < 18; w++)
    {
        pBitmapA[w] = 0;
    }
    for (const u32* p = (const u32*)&var_0069c34c; *p != REGISTER_LIST_END; p++)
    {
        pBitmapA[*p >> 5] |= 1u << (*p & 0x1f);
    }
    for (const u32* p = (const u32*)&var_0069c3ac; *p != REGISTER_LIST_END; p++)
    {
        pBitmapB[*p >> 5] |= 1u << (*p & 0x1f);
    }
    for (const u32* p = (const u32*)&var_0069c3c4; *p != REGISTER_LIST_END; p++)
    {
        pBitmapB[*p >> 5] |= 1u << (*p & 0x1f);
    }
    for (const u32* p = (const u32*)&var_0069c3dc; *p != REGISTER_LIST_END; p++)
    {
        pBitmapC[*p >> 5] |= 1u << (*p & 0x1f);
    }

    return 0;
}
} // namespace nngx
