// GameSys::GameData::GameData @ 0x00405abc (1688-byte retail span, 0x00405abc..0x00406154:
// code 0x00405abc..0x00405ebc, literal pool 1 0x00405ec0..0x00405ee4, code
// 0x00405ee8..0x00406140, literal pool 2 0x00406140..0x00406154; the compiled section is
// 1652 bytes, zero-padded to fit).
//
// Builds the whole boot-time game state in member order. Two in-place save interfaces are
// cleared and vector-constructed (the 0x121c-byte FieldMoveModelSave at +0x12c and the
// 0x90-byte block of four 0x24-byte records at +0x108), everything else is a heap object
// built through operator new and the callee's own constructor. The six Field::Location
// members and the Misc/Situation interfaces are real members constructed before the body
// runs; notes/gamedata_constructor_ports.md lists every callee and its lane.
//
// Image symbol: _ZN7GameSys8GameDataC1EPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. The member constructors run at entry: Field::Location, Savedata::Misc and
// Savedata::Situation are real members, so their eight constructor calls land in the prologue
// where retail interleaves the first three locations with the FieldMoveModelSave clear and
// builds the Misc/Situation block mid-body. Register allocation follows: retail keeps the heap
// in r7 and derives `this` into r4 at 0x405b84 (`sub r4, r0, #0x124`), while this TU derives
// `this` from the +0x1610 cursor at 0x405b0c (`sub r4, r0, #0x1610`) and holds the heap in r9.
#include <nn/types.h>
#include <gfl2/gfx/GLMemory.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <gfl2/renderingengine/scenegraph/DagNode.h>
#include <gfl2/util/GLHeapAllocator.h>
#include <App/FieldMenu/PlayData.h>
#include <App/TrainerPass/PlayData.h>
#include <Field/Area.h>
#include <Field/Camera/SaveData.h>
#include <Field/Encount/EncountWork.h>
#include <Field/FieldItemManager.h>
#include <Field/FieldSound.h>
#include <Field/Location.h>
#include <Field/MoveModel/FieldMoveCodeManager.h>
#include <Field/MoveModel/FieldMoveModelManager.h>
#include <Field/World.h>
#include <Field/ZoneDataLoader.h>
#include <GameSys/GameData.h>
#include <Savedata/BOX.h>
#include <Savedata/BoxPokemon.h>
#include <Savedata/CTRSaveLoadControl.h>
#include <Savedata/FieldMoveModelSave.h>
#include <Savedata/Misc.h>
#include <Savedata/PlayTime.h>
#include <Savedata/SaveData.h>
#include <Savedata/Situation.h>
#include <app/bag/PlayData.h>
#include <pml/PokeParty.h>
#include <operators.h>
#include <string.h>
#include <new>

namespace
{
// SaveData's sector-table indices of the two sub-saves this constructor links
// (notes/savedata_pipeline.md section 2: BOX at +0x3b98, BoxPokemon at +0x4184).
enum
{
    SECTOR_INDEX_BOX = 0xd,
    SECTOR_INDEX_BOX_POKEMON = 0xe,
};

// One 0x24-byte entry of the 60-slot table at +0x1650. The constructor writes the
// two leading words to -1 and clears the rest; no RTTI or caller names either word.
struct Unk1650Entry
{
    u32 m_dwUnk00; // +0x00
    u32 m_dwUnk04; // +0x04
    u32 m_dwUnk08; // +0x08
    u32 m_dwUnk0c; // +0x0c
    u32 m_dwUnk10; // +0x10
    u32 m_dwUnk14; // +0x14
    u32 m_dwUnk18; // +0x18
    u32 m_dwUnk1c; // +0x1c
    u8 m_bUnk20;   // +0x20
    u8 m_bUnk21;   // +0x21
    u8 m_bUnk22;   // +0x22
    u8 m_bUnk23;   // +0x23
};

typedef char __size_check_Unk1650Entry[(sizeof(Unk1650Entry) == 0x24) ? 1 : -1];

// One 0x24-byte record of the four-record block at +0x108. The element constructor
// func_0038cae8 seeds both float groups; the loop below then overwrites them with
// {0,0,0,0} at +0x04, {0,0,0} at +0x14 and 255.0f at +0x20.
struct Unk108Record
{
    u8 m_bUnk00;    // +0x00
    u8 m_aPad01[3]; // +0x01
    f32 m_af04[4];  // +0x04
    f32 m_af14[3];  // +0x14
    f32 m_f20;      // +0x20
};

typedef char __size_check_Unk108Record[(sizeof(Unk108Record) == 0x24) ? 1 : -1];
} // namespace

extern "C"
{
    // The array constructor helper @ 0x00100050: the element constructors it takes are
    // plain C functions (func_00456568 for FieldMoveModelSaveEntry, func_0038cae8 for the
    // 0x24-byte records), so no C++ array construction form reaches this call.
    void* __aeabi_vec_ctor_nocookie_nodtor(void* pDst, void* pCtor, u32 size, u32 count);

    // GameSys::GameData helpers ported as C-linkage image labels.
    void* func_00431294(void* pThis, void* pGameData);               // initialises the +0xf0 holder
    void func_0045d6f8(void* pThis, gfl2::heap::CtrHeapBase* pHeap); // initialises the +0x10c BattleFesSave holder

    // gfl2::renderingengine::scenegraph node constructors: ported as asm TUs, and no class
    // header declares them yet, so they stay image symbols with the receiver in r0.
    void _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeC1Ev(void* pThis);
    void _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeC1Ev(void* pThis);
    void _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev(void* pThis);

    // Savedata::FieldMoveModelSave's vtable group start (0x0064d2c0); the constructor
    // publishes the class vptr at group + 8.
    extern char _ZTVN8Savedata18FieldMoveModelSaveE;
}

namespace GameSys
{
GameData::GameData(gfl2::heap::CtrHeapBase* pHeap)
{
    m_dwUnk124 = 0;

    // ---- FieldMoveModelSave, +0x12c ----
    memset(m_fieldMoveModelSave.m_aWords, 0, sizeof(m_fieldMoveModelSave));
    m_fieldMoveModelSave.m_view.m_pVptr = &_ZTVN8Savedata18FieldMoveModelSaveE + 8;
    Savedata::FieldMoveModelSavePayload* pPayload = &m_fieldMoveModelSave.m_view.m_payload;
    pPayload->m_unk08 = 0.0f;
    pPayload->m_unk0c = 0.0f;
    pPayload->m_unk10 = 0.0f;
    __aeabi_vec_ctor_nocookie_nodtor(pPayload->aEntries90, (void*)0x00456568, sizeof(Savedata::FieldMoveModelSaveEntry),
                                     33);

    m_aUnk1634[0] = 0;
    m_aUnk1634[1] = 0;
    m_aUnk1634[2] = 0;
    m_aUnk1634[3] = 0;
    m_aUnk1634[4] = 0;
    m_nUnk1648 = 0;
    m_nUnk164A = 0;

    // ---- the allocator and the save container ----
    m_pAllocator = new (pHeap) gfl2::util::GLHeapAllocator(pHeap);

    m_bUnk41 = 0;
    m_dwUnk44 = 0;

    gfl2::heap::CtrHeapBase* pSaveHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_SAVE_DATA);
    m_pSaveData = new (pSaveHeap) Savedata::SaveData(pSaveHeap);
    Savedata::BoxPokemon* pBoxPokemon = (Savedata::BoxPokemon*)m_pSaveData->m_aSectors[SECTOR_INDEX_BOX_POKEMON];
    pBoxPokemon->SetBoxData((Savedata::BOX*)m_pSaveData->m_aSectors[SECTOR_INDEX_BOX]);

    Savedata::CTRSaveLoadControl* pControl = new (pHeap) Savedata::CTRSaveLoadControl(pHeap, 1);
    m_pSaveLoadControl = pControl;
    if (pControl != NULL)
    {
        pControl->RegisterSaveData(m_pSaveData->GetInterfaceView(), L"main");
    }

    m_pPokeParty0 = new (pHeap) pml::PokeParty(pHeap);
    m_pPokeParty1 = new (pHeap) pml::PokeParty(pHeap);

    m_pUnk14 = new (pHeap) u8[0x16];
    m_pUnk18 = NULL;
    m_pUnk1C = NULL;
    m_pUnk20 = NULL;
    m_pUnk24 = NULL;
    m_pUnk28 = NULL;
    m_pUnk2C = new (pHeap) u32[0x40];
    m_pUnk2C[0] = 0;

    // ---- the play-data blocks ----
    m_pPlayTime = new (pHeap) Savedata::PlayTime();
    m_pBagPlayData = new (pHeap) app::bag::PlayData();
    m_pFieldMenuPlayData = new (pHeap) App::FieldMenu::PlayData();
    m_pTrainerPassPlayData = new (pHeap) App::TrainerPass::PlayData();

    // ---- the five scene-node slots at +0xd4 ----
    gfl2::renderingengine::scenegraph::DagNode** ppNodeSlots =
        (gfl2::renderingengine::scenegraph::DagNode**)operator new(0x14, pHeap);
    if (ppNodeSlots != NULL)
    {
        ppNodeSlots[0] = NULL;
        ppNodeSlots[1] = NULL;
        ppNodeSlots[2] = NULL;
        ppNodeSlots[3] = NULL;
        ppNodeSlots[4] = NULL;
    }
    m_pSceneNodes = ppNodeSlots;

    m_pFieldMoveModelManager = new (pHeap) Field::MoveModel::FieldMoveModelManager();
    m_pFieldMoveCodeManager = new (pHeap) Field::MoveModel::FieldMoveCodeManager();

    gfl2::renderingengine::scenegraph::DagNode* pNode = NULL;
    gfl2::gfx::IGLAllocator* pAllocator = m_pAllocator;
    gfl2::gfx::g_pNewParameterAllocator = pAllocator;
    pNode = pAllocator->Alloc<gfl2::renderingengine::scenegraph::DagNode>(0x2c);
    if (pNode != NULL)
    {
        _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeC1Ev(pNode); // ResourceNode
    }
    ppNodeSlots[0] = pNode;

    gfl2::gfx::g_pNewParameterAllocator = pAllocator;
    pNode = pAllocator->Alloc<gfl2::renderingengine::scenegraph::DagNode>(0x7c);
    if (pNode != NULL)
    {
        _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeC1Ev(pNode); // TransformNode
    }
    ppNodeSlots[1] = pNode;

    gfl2::gfx::g_pNewParameterAllocator = pAllocator;
    pNode = pAllocator->Alloc<gfl2::renderingengine::scenegraph::DagNode>(0x20);
    if (pNode != NULL)
    {
        _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev(pNode); // InstanceNode
    }
    ppNodeSlots[2] = pNode;

    gfl2::gfx::g_pNewParameterAllocator = pAllocator;
    pNode = pAllocator->Alloc<gfl2::renderingengine::scenegraph::DagNode>(0x20);
    if (pNode != NULL)
    {
        _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev(pNode); // InstanceNode
    }
    ppNodeSlots[3] = pNode;

    gfl2::gfx::g_pNewParameterAllocator = pAllocator;
    pNode = pAllocator->Alloc<gfl2::renderingengine::scenegraph::DagNode>(0x7c);
    if (pNode != NULL)
    {
        _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeC1Ev(pNode); // TransformNode
    }
    ppNodeSlots[4] = pNode;

    m_pFieldMoveModelManager->CreateModels(ppNodeSlots[3], pHeap, m_pAllocator);
    m_pFieldMoveCodeManager->CreateMoveCodes(pHeap);

    // ---- the world ----
    m_pZoneDataLoader = new (pHeap) Field::ZoneDataLoader();
    m_pZoneDataLoader->Open(pHeap);
    m_pZoneDataLoader->Load();

    m_pWorld = new (pHeap) Field::World(3);

    // ---- the field subsystems ----
    m_pArea = new (pHeap) Field::Area(pHeap);
    m_pEncountWork = new (pHeap) Field::Encount::EncountWork();
    m_pFieldSound = new (pHeap) Field::FieldSound(this);

    m_pUnk5C = (u32*)operator new(0x1c, pHeap);
    if (m_pUnk5C != NULL)
    {
        m_pUnk5C[0] = 0;
        m_pUnk5C[1] = 0;
        m_pUnk5C[2] = 0;
        m_pUnk5C[3] = 0;
    }

    m_pFieldItemManager = new (pHeap) Field::FieldItemManager();
    m_pFieldItemManager->Initialize();

    m_pUnkFC = operator new(1, pHeap);
    m_pUnk100 = operator new(4, pHeap);
    m_bSaveState = 0;

    // ---- the 60-entry table at +0x1650 ----
    for (s32 i = 0; i < 60; ++i)
    {
        Unk1650Entry* pEntry = new (pHeap) Unk1650Entry;
        if (pEntry != NULL)
        {
            pEntry->m_dwUnk08 = 0;
            pEntry->m_dwUnk0c = 0;
            pEntry->m_dwUnk10 = 0;
            pEntry->m_dwUnk14 = 0;
            pEntry->m_dwUnk18 = 0;
            pEntry->m_dwUnk1c = 0;
            pEntry->m_bUnk20 = 0;
            pEntry->m_dwUnk00 = 0xffffffff;
            pEntry->m_dwUnk04 = 0xffffffff;
            pEntry->m_bUnk21 = 0;
            pEntry->m_bUnk22 = 0;
            pEntry->m_bUnk23 = 0;
        }
        m_aUnk1650[i] = pEntry;
    }

    // ---- the field camera data, +0x104 ----
    Field::Camera::SaveData* pCamera = new (pHeap) Field::Camera::SaveData;
    if (pCamera != NULL)
    {
        pCamera->dwUnk00 = 0;
        pCamera->dwUnk04 = 0;
        pCamera->dwUnk08 = 0;
        pCamera->dwUnk0c = 0;
    }
    m_pFieldCameraData = pCamera;
    pCamera->dwUnk00 = 0xffff;
    pCamera->dwUnk04 = 0xfffe;
    pCamera->dwUnk08 = 0xfffe;
    pCamera->dwUnk0c = 0;

    // ---- the 0x18-byte holder, +0xf0 ----
    m_pUnkF0 = operator new(0x18, pHeap);
    if (m_pUnkF0 != NULL)
    {
        m_pUnkF0 = func_00431294(m_pUnkF0, this);
    }

    // ---- the 0x90 block of four 0x24-byte records, +0x108 ----
    Unk108Record* pRecords = (Unk108Record*)operator new(0x90, pHeap);
    if (pRecords != NULL)
    {
        __aeabi_vec_ctor_nocookie_nodtor(pRecords, (void*)0x0038cae8, sizeof(Unk108Record), 4);
        for (s32 i = 0; i < 4; ++i)
        {
            Unk108Record* pRecord = &pRecords[i];
            pRecord->m_bUnk00 = 0;
            pRecord->m_af04[0] = 0.0f;
            pRecord->m_af04[1] = 0.0f;
            pRecord->m_af04[2] = 0.0f;
            pRecord->m_af04[3] = 0.0f;
            pRecord->m_af14[0] = 0.0f;
            pRecord->m_af14[1] = 0.0f;
            pRecord->m_af14[2] = 0.0f;
            pRecord->m_f20 = 255.0f;
        }
    }
    m_pUnk108 = pRecords;

    m_pBattleFesSaveHolder = operator new(0x1c, pHeap);
    if (m_pBattleFesSaveHolder != NULL)
    {
        func_0045d6f8(m_pBattleFesSaveHolder, pHeap);
    }

    m_bUnk110 = 0;
    m_bUnk111 = 0;
    m_bUnk120 = 0;
}
} // namespace GameSys
