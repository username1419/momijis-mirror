// Savedata::MyStatus::Reset @ 0x00459a8c (464-byte retail span,
// 0x00459a8c..0x00459c5c; the compiled section is zero-padded to fit).
//
// Save interface slot +0x10: initialises the trainer card. It clears the 0xc0
// payload, seeds the transferable id and principal id, optionally fills the id
// fields from a 0x1008-byte temporary the heap argument pays for, reads the region
// and language codes, writes the default trainer icon and outfit parameter, and
// publishes the "new outfit" flag.
//
// Image symbol: _ZN8Savedata8MyStatus5ResetEPv
//
// Lane: semantic. The dress-up parameter fill is unreachable: retail writes five
// peeled halfword stores and then a seven-iteration loop that writes two
// halfwords per iteration through recomputed `r1 + r3 * 2 + 0xa` addresses, while
// armcc emits one pre-store and a nine-iteration post-indexed loop from any
// source form (the deviation src/Savedata/FinderStudioSave_vfunc_4.cpp records
// for the same struct). Retail's frame also keeps eight bytes above the parameter
// that no local claims, and the country-info tail is a different register
// allocation. Everything before the dress-up fill is retail's schedule.
//
// Callee identities are on the declarations below; the field layout is in
// include/Savedata/MyStatus.h.
#include <stddef.h>
#include <string.h>

#include <nn/types.h>

#include <Savedata/MyStatus.h>

// Callees and entry points the image carries without a C++ symbol. The names are
// the ones the previous transcription imported.
extern "C" u64 func_00174210(u32 seed);                              // nn::cfg::CTR::GetTransferableId
extern "C" u32 func_00288468();                                      // nn::friends::CTR::detail::GetMyPrincipalId
extern "C" void* func_004d1b9c(u32 size, void* pHeap, u32);          // heap allocation: (size, heap, 1)
extern "C" void func_0017413c(void* pCountryInfo);                   // ctr::cfgu::GetCountryInfo
extern "C" u8 _ZN3ctr4cfgu17GetRegion_paddingEv();                   // ctr::cfgu::GetRegion entry padding
extern "C" u8 func_003ffbd0();                                       // System::GetLang
extern "C" void func_00307194(u8 gender, void* pIconData);           // AppToolTrainerIconRendering::OutputDefaultMyStatusIconData
extern "C" void func_003ff780(u32 gender, void* pDressUpParam);      // System::DressUp::GetDressUpParamDefault
extern "C" void func_003f87d0(void* pIconData, void* pDressUpParam); // Savedata::MyStatus::ICON_DATA::SetDressUpParam
extern "C" u32 func_001743dc();                                      // ctr::cfgu::IsRegionCanadaUSA
extern "C" u32 func_001743fc();                                      // ctr::cfgu::GetCoppacsState

namespace
{
enum
{
    // Both are literal-pool words in retail and both carry a Ghidra label:
    // dwTransferableIdSeed and dwCountryInfoBlockSize.
    kTransferableIdSeed = 0x1b50,
    kCountryInfoBlockSize = 0x1008,

    // poke_3d::model::DressUpParam is nineteen halfword fields; the two flag
    // bytes follow them.
    DRESSUP_PARAM_FIELD_COUNT = 19,
};

// The block ctr::cfgu::GetCountryInfo fills: the country id is its first word and
// the two 16-bit ids sit at the end of it.
struct CountryInfoBlock
{
    u32 countryId;      // +0x0000
    u8 m_unk04[0x1000]; // +0x0004
    u16 m_unk1004;      // +0x1004
    u16 m_unk1006;      // +0x1006
};

typedef char __size_check_CountryInfoBlock[(sizeof(CountryInfoBlock) == 0x1008) ? 1 : -1];

// The stack form of poke_3d::model::DressUpParam (nineteen halfword fields plus
// the two flag bytes ICON_DATA::SetDressUpParam reads at +0x26/+0x27), declared
// here because the class is not ported. Same shape as
// src/Savedata/FinderStudioSave_vfunc_4.cpp.
struct DressUpParamBuffer
{
    s16 aField[DRESSUP_PARAM_FIELD_COUNT]; // +0x00
    u8 bUnk26;                             // +0x26
    u8 bUnk27;                             // +0x27
};
} // namespace

namespace Savedata
{
void MyStatus::Reset(void* pHeap)
{
    // ---- clear the card, then seed the ids ----
    memset(m_payload08, 0, kPayloadSize);
    m_unkc8 = 0;
    m_payload.m_unk08 = 0;

    u64 transferableId = func_00174210(kTransferableIdSeed);
    m_payload.m_transferableId2 = transferableId;
    m_payload.m_transferableId = transferableId;

    u32 principalId = func_00288468();
    m_payload.m_pssPersonalDataStoreIdLo = 0;
    m_payload.m_principalId = principalId;
    m_payload.m_pssPersonalDataStoreIdHi = 0;
    m_payload.m_nexUniqueIdLo = 0;
    m_payload.m_nexUniqueIdHi = 0;

    // ---- country info, when the caller passes a heap to build it on ----
    if (pHeap == NULL)
    {
        m_payload.m_unk3a = 0;
        m_payload.m_unk38 = 0;
        m_payload.m_countryId = 0;
    }
    else
    {
        // The allocator's own signature is void*, so the block is typed here,
        // once, at the boundary.
        CountryInfoBlock* pCountryInfo = (CountryInfoBlock*)func_004d1b9c(kCountryInfoBlockSize, pHeap, 1);

        if (pCountryInfo == NULL)
        {
            m_unkc8 = 0;
        }
        else
        {
            memset(pCountryInfo, 0, kCountryInfoBlockSize);
            m_unkc8 = 0;
            func_0017413c(pCountryInfo);
            m_payload.m_unk3a = pCountryInfo->m_unk1006;
            m_payload.m_unk38 = pCountryInfo->m_unk1004;
            m_payload.m_countryId = pCountryInfo->countryId;
            delete pCountryInfo;
        }
    }

    // ---- region, language and the appearance bytes ----
    m_payload.m_regionCode = _ZN3ctr4cfgu17GetRegion_paddingEv();
    m_payload.m_romCode = 0x20; // retail's default rom code byte
    m_payload.m_language = func_003ffbd0();
    m_payload.m_gender = 1;
    memset(m_payload.m_aName, 0, sizeof(m_payload.m_aName));
    func_00307194(m_payload.m_gender, m_payload.m_aIconData);

    // ---- default dress-up parameter: every field starts as "no override" ----
    DressUpParamBuffer dressUpParam;

    for (u32 i = 0; i < DRESSUP_PARAM_FIELD_COUNT; i++)
    {
        dressUpParam.aField[i] = -1;
    }

    dressUpParam.bUnk26 = 0;
    dressUpParam.bUnk27 = 0;
    func_003ff780(m_payload.m_gender, &dressUpParam);
    m_payload.m_aIconData[0x13] = 0; // +0x6f, the icon record's "no outfit" byte

    // Retail copies the parameter into the outgoing argument slot before the
    // icon assignment, so the copy stays.
    DressUpParamBuffer dressUpParamCopy = dressUpParam;
    func_003f87d0(m_payload.m_aIconData, &dressUpParamCopy);

    // ---- the USA/Canada COPPA state and the new-outfit flag ----
    bool isCoppacs = false;

    if (func_001743dc() == 0)
    {
        m_payload.m_coppacsState = 0;
    }
    else
    {
        u32 value = func_001743fc();
        isCoppacs = value != 0;

        if (m_payload.m_coppacsState != value)
        {
            m_payload.m_coppacsState = value;
        }
    }

    m_payload.m_isCoppacs = isCoppacs;
}
} // namespace Savedata
