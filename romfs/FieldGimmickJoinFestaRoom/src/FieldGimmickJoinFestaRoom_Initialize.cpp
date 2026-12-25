// Field::FieldGimmickJoinFestaRoom::Initialize @ file offset 0x58c (960-byte span
// including the two module-name strings at 0x90c/0x91c and the literal pool at
// 0x92c..0x940).
//
// Loads and starts KisekaeData.cro and JoinFesta.cro, constructs the four owned
// subsystem objects, creates the BattleFes lottery system, and when event flag
// 0x167 is set opens the capture accesser and loads the three Pokémon capture
// textures and material records.
//
// Lane: semantic. The section matches retail in size and relocation layout,
// but armcc chooses a different register allocation and literal-load schedule
// for the same flow. Recorded in semantic.txt.
#include <gfl2/debug/Debug.h>
#include <Field/FieldGimmickJoinFestaRoom.h>
#include <Field/FieldGimmickJoinFestaRoomInternal.h>
#include <operators.h>
#include <new>

namespace Field
{
void FieldGimmickJoinFestaRoom::Initialize()
{
    void* pRoManager = _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    FieldGimmickJoinFestaRoomGameManager* pGameManager = m_p04->m_pGameManager;
    void* pFileManager = _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(pGameManager);
    void* pModule =
        _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
            pRoManager, pFileManager, "KisekaeData.cro", NULL, 1);
    m_p24 = pModule;
    _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(pRoManager, pModule, true);

    pFileManager = _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(pGameManager);
    pModule = _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
        pRoManager, pFileManager, "JoinFesta.cro", NULL, 1);
    m_p20 = pModule;
    _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(pRoManager, pModule, true);

    gfl2::heap::CtrHeapBase* pHeap = m_pHeap;
    void* pv = operator new(0x2c, pHeap);
    if (pv != NULL)
        pv = func_00000228(pv, pHeap, m_p04);
    m_p10 = static_cast<FieldGimmickJoinFestaRoomVirtualObject*>(pv);

    pv = operator new(0x28c, pHeap);
    if (pv != NULL)
        pv = func_00000230(pv, &m_heap);
    m_p18 = static_cast<FieldGimmickJoinFestaRoomSubsystem18*>(pv);

    pv = operator new(0x40, pHeap);
    if (pv != NULL)
        pv = func_00000238(pv, pHeap, m_p18);
    m_p14 = static_cast<FieldGimmickJoinFestaRoomVirtualObject*>(pv);

    pv = operator new(0xa0, pHeap);
    if (pv != NULL)
        pv = func_00000240(pv, pHeap, 1);
    m_p1c = static_cast<FieldGimmickJoinFestaRoomVirtualObject*>(pv);

    {
        FieldGimmickJoinFestaRoomBattleFesManager* pBattleFes = static_cast<FieldGimmickJoinFestaRoomBattleFesManager*>(
            m_p04->m_pGameManager->m_pGameData->m_pBattleFesManager);
        _ZN9BattleFes16BattleFesManager32CreateBattleFesPokeLotterySystemEPN4gfl24heap11CtrHeapBaseE(pBattleFes, pHeap);
        s32 seed =
            _ZNK8Savedata11RandomGroup16GetTodayRandSeedEv(m_p04->m_pGameManager->m_pGameData->m_pSave->m_randomGroup);
        if (pBattleFes->m_seed18 != seed)
            pBattleFes->m_seed18 = seed;
    }
    func_00000258(m_p18);
    func_000001a8(m_p18);
    if (_ZNK5Field9EventWork14CheckEventFlagEt(m_p04->m_pGameManager->m_pGameData->m_pSave->m_eventWork, 0x167) == 0)
        return;

    _ZN6AppLib4Tool15PokeCapAccesser18OpenPokemonCaptureEv(m_p50);
    gfl2::renderingengine::scenegraph::resource::ResourceManager** ppResourceManager =
        &gfl2::renderingengine::scenegraph::resource::ResourceManager::s_Gp;
    void** ppInstanceAllocator = &gfl2::gfx::GLMemory::s_pInstanceAllocator;
    u32* pInstanceAllocatorCount = &gfl2::gfx::GLMemory::s_InstanceAllocatorCount;
    void* pLottery =
        static_cast<FieldGimmickJoinFestaRoomBattleFesManager*>(m_p04->m_pGameManager->m_pGameData->m_pBattleFesManager)
            ->m_pLottery;
    for (u32 i = 0; i < 3; i++)
    {
        u32 aScratch[4];
        _ZN6AppLib4Tool15PokeCapAccesser18PokemonCaptureReadEiPPv(
            m_p50,
            _ZN6AppLib4Tool15PokeCapAccesser15GetArcFileIndexEPN3pml8pokepara9CoreParamE(
                m_p50, _ZNK9BattleFes26BattleFesPokeLotterySystem10GetPokemonEj(pLottery, i)),
            &m_p60[i]);

        {
            new (aScratch) gfl2::renderingengine::scenegraph::resource::GfBinaryTexData();
            reinterpret_cast<gfl2::renderingengine::scenegraph::resource::GfBinaryTexData*>(aScratch)->SetTextureData(
                m_p60[i]);
            if (*pInstanceAllocatorCount == 0)
            {
                if (*ppInstanceAllocator != NULL)
                    gfl2::debug::GFLassert(NULL, 0, 0, NULL);
                if (m_p4c == NULL)
                    gfl2::debug::GFLassert(NULL, 0, 0, NULL);
                *ppInstanceAllocator = m_p4c;
            }
            (*pInstanceAllocatorCount)++;
            FieldGimmickJoinFestaRoomVirtualObject* pNode =
                (*ppResourceManager)
                    ->createResourceNode_(
                        reinterpret_cast<gfl2::renderingengine::scenegraph::resource::GfBinaryTexData*>(aScratch));
            u32 count = *pInstanceAllocatorCount - 1;
            *pInstanceAllocatorCount = count;
            if (count == 0)
                *ppInstanceAllocator = NULL;
            if (static_cast<s32>(count) < 0)
                gfl2::debug::GFLassert(NULL, 0, 0, NULL);
            m_p54[i] = pNode;
            reinterpret_cast<gfl2::renderingengine::scenegraph::resource::GfBinaryTexData*>(aScratch)
                ->~GfBinaryTexData();
        }

        *reinterpret_cast<FieldGimmickJoinFestaRoomMaterialNames*>(aScratch) = g_FieldGimmickJoinFestaRoomMaterialNames;
        FieldModelNode* pFieldModel = func_000002a8(m_p04->m_pFieldModel, 0x145);
        if (pFieldModel == NULL)
            gfl2::debug::GFLassertStop(NULL, 0, NULL);
        u32 modelArg = func_000002b8(pFieldModel);
        poke_3d::model::BaseModel* pModel = pFieldModel->vfunc12(modelArg);
        if (pModel == NULL)
            gfl2::debug::GFLassert(NULL, 0, 0, NULL);
        u32 materialIndex =
            pModel->GetMaterialIndex(reinterpret_cast<FieldGimmickJoinFestaRoomMaterialNames*>(aScratch)->m_pNames[i]);
        poke_3d::model::BaseModelMaterial* pMaterial = reinterpret_cast<poke_3d::model::BaseModelMaterial*>(
            pModel->m_pNode04->m_pMaterialBase + materialIndex * 0x2b0);
        u32 userData = func_00000c20(&m_getter, m_p54[i]);
        pMaterial->m_field3c = userData;
        m_p74[i] = pMaterial;
    }
    _ZN6AppLib4Tool15PokeCapAccesser19ClosePokemonCaptureEv(m_p50);
}
} // namespace Field
