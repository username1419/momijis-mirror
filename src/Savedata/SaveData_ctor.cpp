// Savedata::SaveData::SaveData @ 0x0045a2a4 (1500-byte retail span,
// 0x0045a2a4..0x0045a880: 1392 bytes of code and the 24-word literal pool).
// Builds the container's 39 in-place sub-saves at their block offsets, allocates
// the separately-owned Footer header, fills the sector descriptor table, then
// broadcasts Reset(pHeap) to every sector and the header.
//
// Image symbol: _ZN8Savedata8SaveDataC1EPN4gfl24heap11CtrHeapBaseE
//
// The layout is described in notes/savedata_pipeline.md section 2. Pointer
// arithmetic walks the same return-value chain retail uses; the constructor
// symbols for most sub-saves are still raw stubs and are named in the
// declarations below. The FieldMoveModelSave array is constructed through the
// same 0x00456568 element constructor that retail's __aeabi_vec_ctor call uses.
//
// Lane: semantic. Section fits the span with the offset table and explicit
// sub-save construction; byte differences are register allocation and the
// inlined vector constructor loop.
#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <Savedata/BerrySpot.h>
#include <Savedata/FieldMoveModelSave.h>
#include <Savedata/FishingSpot.h>
#include <Savedata/Footer.h>
#include <Savedata/Misc.h>
#include <Savedata/PlayTime.h>
#include <Savedata/PokeFinderSave.h>
#include <Savedata/SaveData.h>
#include <Savedata/Situation.h>
#include <Savedata/WeatherSave.h>
#include <operators.h>
#include <string.h>
#include <new>

extern "C"
{
    u8* func_00458818(u8* pThis); // Savedata::MyItem::MyItem
    u8* func_0044e0d0(u8* pThis); // Savedata::RandomGroup::RandomGroup
    u8* func_00459ca0(u8* pThis); // Savedata::MyStatus::MyStatus
    u8* func_0045063c(u8* pThis); // Savedata::PokePartySave::PokePartySave
    u8* func_003a91d4(u8* pThis); // Field::EventWork::EventWork
    u8* func_0045d0b8(u8* pThis); // Savedata::ZukanData::ZukanData
    u8* func_004594c4(u8* pThis); // Savedata::GtsData::GtsData
    u8* func_0044e8e4(u8* pThis); // Savedata::UnionPokemon::UnionPokemon
    u8* func_0045bac0(u8* pThis); // Savedata::FieldMenu::FieldMenu
    u8* func_0044bbac(u8* pThis); // Savedata::ConfigSave::ConfigSave
    u8* func_00459880(u8* pThis); // Savedata::GameTime::GameTime
    u8* func_004573d8(u8* pThis); // Savedata::BOX::BOX
    u8* func_0044ba34(u8* pThis); // Savedata::BoxPokemon::BoxPokemon
    u8* func_0044de3c(u8* pThis); // Savedata::ResortSave::ResortSave
    void func_00456568(
        Savedata::FieldMoveModelSaveEntry* pEntry); // Savedata::FieldMoveModelSaveEntry::FieldMoveModelSaveEntry
    u8* func_00459398(u8* pThis);                   // Savedata::Fashion::Fashion
    u8* func_004569d8(u8* pThis);                   // Savedata::JoinFestaPersonalSave::JoinFestaPersonalSave
    u8* func_00455264(u8* pThis);                   // Savedata::JoinFestaDataSave::JoinFestaDataSave
    u8* func_00450008(u8* pThis);                   // Savedata::LiveMatchData::LiveMatchData
    u8* func_00450b90(u8* pThis);                   // Savedata::BattleSpotData::BattleSpotData
    u8* func_004531b0(u8* pThis);                   // Savedata::MysteryGiftSave::MysteryGiftSave
    u8* func_00458be4(u8* pThis);                   // Savedata::Record::Record
    u8* func_00451060(u8* pThis);                   // Savedata::ValidationSave::ValidationSave
    u8* func_0044e59c(u8* pThis);                   // Savedata::GameSyncSave::GameSyncSave
    u8* func_00450554(u8* pThis);                   // Savedata::PokeDiarySave::PokeDiarySave
    u8* func_00450a94(u8* pThis);                   // Savedata::BattleInstSave::BattleInstSave
    u8* func_0045acc4(u8* pThis);                   // Savedata::Sodateya::Sodateya
    u8* func_00453eac(u8* pThis);                   // Savedata::QRReaderSaveData::QRReaderSaveData
    u8* func_00453f70(u8* pThis);                   // Savedata::TurtleSalmonSave::TurtleSalmonSave
    u8* func_0044fe24(u8* pThis);                   // Savedata::BattleFesSave::BattleFesSave
    u8* func_00453794(u8* pThis);                   // Savedata::FinderStudioSave::FinderStudioSave
}

namespace
{
// Prefix of the save-block vtable shared by every sub-save and the footer
// (notes/savedata_pipeline.md section 2.2); +0x10 is Reset(void* pArg).
struct BlockVtbl
{
    void* m_apUnk[4];
    void (*vfunc_4)(void* pSelf, void* pArg);
};

enum
{
    SECTOR_COUNT = 0x27,
};
} // namespace

Savedata::SaveData::SaveData(gfl2::heap::CtrHeapBase* pHeap)
{
    m_pHeader = NULL;

    u8* pCursor = m_unk08;
    pCursor = func_00458818(pCursor); // +0x0008 MyItem
    pCursor += 0xe48;
    ::new (pCursor) Savedata::Situation; // +0x0e50
    pCursor += 0x80;
    pCursor = func_0044e0d0(pCursor); // +0x0ed0 RandomGroup
    pCursor += 0x18;
    pCursor = func_00459ca0(pCursor); // +0x0ee8 MyStatus
    pCursor += 0xd0;
    pCursor = func_0045063c(pCursor); // +0x0fb8 PokePartySave
    pCursor += 0x620;
    pCursor = func_003a91d4(pCursor); // +0x15d8 EventWork
    pCursor += 0xe04;
    pCursor = func_0045d0b8(pCursor); // +0x23dc ZukanData
    pCursor += 0xfc4;
    pCursor = func_004594c4(pCursor); // +0x33a0 GtsData
    pCursor += 0x230;
    pCursor = func_0044e8e4(pCursor); // +0x35d0 UnionPokemon
    pCursor += 0x310;
    ::new (pCursor) Savedata::Misc; // +0x38e0
    pCursor += 0x200;
    pCursor = func_0045bac0(pCursor); // +0x3ae0 FieldMenu
    pCursor += 0x50;
    pCursor = func_0044bbac(pCursor); // +0x3b30 ConfigSave
    pCursor += 0x8;
    pCursor = func_00459880(pCursor); // +0x3b38 GameTime
    pCursor += 0x60;
    pCursor = func_004573d8(pCursor); // +0x3b98 BOX
    pCursor += 0x5ec;
    pCursor = func_0044ba34(pCursor); // +0x4184 BoxPokemon
    pCursor += 0x3660c;
    pCursor = func_0044de3c(pCursor); // +0x3a790 ResortSave
    pCursor += 0x5748;
    ::new (pCursor) Savedata::PlayTime; // +0x3fed8
    pCursor += 0x10;

    Savedata::FieldMoveModelSave* pFieldMoveModelSave = ::new (pCursor) Savedata::FieldMoveModelSave; // +0x3fee8
    pFieldMoveModelSave->payload.m_unk08 = 0.0f;
    pFieldMoveModelSave->payload.m_unk0c = 0.0f;
    pFieldMoveModelSave->payload.m_unk10 = 0.0f;
    for (u32 i = 0; i < 0x21; i++)
    {
        func_00456568(&pFieldMoveModelSave->payload.aEntries90[i]);
    }
    pCursor += 0x121c;

    pCursor = func_00459398(pCursor); // +0x41104 Fashion
    pCursor += 0x1a0c;
    pCursor = func_004569d8(pCursor); // +0x42b10 JoinFestaPersonalSave
    pCursor += 0x6410;
    pCursor = func_004569d8(pCursor); // +0x48f20 JoinFestaPersonalSave
    pCursor += 0x6410;
    pCursor = func_00455264(pCursor); // +0x4f330 JoinFestaDataSave
    pCursor += 0x39f8;
    ::new (pCursor) Savedata::BerrySpot; // +0x52d28
    pCursor += 0x104;
    ::new (pCursor) Savedata::FishingSpot; // +0x52e2c
    pCursor += 0x104;
    pCursor = func_00450008(pCursor); // +0x52f30 LiveMatchData
    pCursor += 0x1052c;
    pCursor = func_00450b90(pCursor); // +0x6345c BattleSpotData
    pCursor += 0x208;
    ::new (pCursor) Savedata::PokeFinderSave; // +0x63664
    pCursor += 0xb64;
    pCursor = func_004531b0(pCursor); // +0x641c8 MysteryGiftSave
    pCursor += 0x3f54;
    pCursor = func_00458be4(pCursor); // +0x6811c Record
    pCursor += 0x360;
    pCursor = func_00451060(pCursor); // +0x6847c ValidationSave
    pCursor += 0x72c;
    pCursor = func_0044e59c(pCursor); // +0x68ba8 GameSyncSave
    pCursor += 0x218;
    pCursor = func_00450554(pCursor); // +0x68dc0 PokeDiarySave
    pCursor += 0x71c;
    pCursor = func_00450a94(pCursor); // +0x694dc BattleInstSave
    pCursor += 0x204;
    pCursor = func_0045acc4(pCursor); // +0x696e0 Sodateya
    pCursor += 0x208;
    ::new (pCursor) Savedata::WeatherSave; // +0x698e8
    pCursor += 0x128;
    pCursor = func_00453eac(pCursor); // +0x69a10 QRReaderSaveData
    pCursor += 0x1d0;
    pCursor = func_00453f70(pCursor); // +0x69be0 TurtleSalmonSave
    pCursor += 0x204;
    pCursor = func_0044fe24(pCursor); // +0x69de4 BattleFesSave
    pCursor += 0x3a0;
    pCursor = func_00453794(pCursor); // +0x6a184 FinderStudioSave

    u8* pBase = pCursor - 0x6a184;

    Savedata::Footer* pFooter = new (pHeap) Savedata::Footer;
    if (pFooter != NULL)
    {
        pFooter->m_backupRevision.dwLo = 0;
        pFooter->m_backupRevision.dwHi = 0;
        memset(&pFooter->m_payload, 0, sizeof(pFooter->m_payload));
        pFooter->m_payload.m_current.dwLo = 1;
        pFooter->m_payload.m_current.dwHi = 0;
        pFooter->m_payload.m_previous.dwLo = 1;
        pFooter->m_payload.m_previous.dwHi = 0;
    }
    m_pHeader = pFooter;

    m_aSectors[0x0] = pBase + 0x8;
    m_aSectors[0x1] = pBase + 0xe50;
    m_aSectors[0x2] = pBase + 0xed0;
    m_aSectors[0x3] = pBase + 0xee8;
    m_aSectors[0x4] = pBase + 0xfb8;
    m_aSectors[0x5] = pBase + 0x15d8;
    m_aSectors[0x6] = pBase + 0x23dc;
    m_aSectors[0x7] = pBase + 0x33a0;
    m_aSectors[0x8] = pBase + 0x35d0;
    m_aSectors[0x9] = pBase + 0x38e0;
    m_aSectors[0xa] = pBase + 0x3ae0;
    m_aSectors[0xb] = pBase + 0x3b30;
    m_aSectors[0xc] = pBase + 0x3b38;
    m_aSectors[0xd] = pBase + 0x3b98;
    m_aSectors[0xe] = pBase + 0x4184;
    m_aSectors[0xf] = pBase + 0x3a790;
    m_aSectors[0x10] = pBase + 0x3fed8;
    m_aSectors[0x11] = pBase + 0x3fee8;
    m_aSectors[0x12] = pBase + 0x41104;
    m_aSectors[0x13] = pBase + 0x42b10;
    m_aSectors[0x14] = pBase + 0x48f20;
    m_aSectors[0x15] = pBase + 0x4f330;
    m_aSectors[0x16] = pBase + 0x52d28;
    m_aSectors[0x17] = pBase + 0x52e2c;
    m_aSectors[0x18] = pBase + 0x52f30;
    m_aSectors[0x19] = pBase + 0x6345c;
    m_aSectors[0x1a] = pBase + 0x63664;
    m_aSectors[0x1b] = pBase + 0x641c8;
    m_aSectors[0x1c] = pBase + 0x6811c;
    m_aSectors[0x1d] = pBase + 0x6847c;
    m_aSectors[0x1e] = pBase + 0x68ba8;
    m_aSectors[0x1f] = pBase + 0x68dc0;
    m_aSectors[0x20] = pBase + 0x694dc;
    m_aSectors[0x21] = pBase + 0x696e0;
    m_aSectors[0x22] = pBase + 0x698e8;
    m_aSectors[0x23] = pBase + 0x69a10;
    m_aSectors[0x24] = pBase + 0x69be0;
    m_aSectors[0x25] = pBase + 0x69de4;
    m_aSectors[0x26] = pBase + 0x6a184;

    for (s32 i = 0; i < SECTOR_COUNT; i++)
    {
        void* pSector = m_aSectors[i];
        (*(BlockVtbl**)pSector)->vfunc_4(pSector, pHeap);
    }
    void* pHeader = m_pHeader;
    (*(BlockVtbl**)pHeader)->vfunc_4(pHeader, pHeap);
}
