// Field::FieldGimmickBattleFes::Initialize @ file offset 0x6ec (220-byte span
// including the inline file-name strings at 0x7a8/0x7b8).
//
// Loads and starts KisekaeData.cro and JoinFesta.cro, creates the BattleFes
// manager, allocates the message-resource manager (0x88 bytes) in the embedded
// heap at +0x0c, and starts the message request through the helpers at
// 0x1120 and 0x1e60.
//
// Image symbol: _ZN5Field21FieldGimmickBattleFes10InitializeEv
#include <Field/FieldGimmickBattleFes.h>
#include <Field/FieldGimmickBattleFesInternal.h>
#include <operators.h>

namespace Field
{
void FieldGimmickBattleFes::Initialize()
{
    void* pRoManager = _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    FieldGimmickBattleFesGameManagerView* pGameManager =
        _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv();

    void* pFileManager = _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(pGameManager);
    void* pModule =
        _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
            pRoManager, pFileManager, "KisekaeData.cro", NULL, 1);
    m_pModule1c = pModule;
    _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(pRoManager, pModule, true);

    pFileManager = _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(pGameManager);
    pModule = _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
        pRoManager, pFileManager, "JoinFesta.cro", NULL, 1);
    m_pModule18 = pModule;
    _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(pRoManager, pModule, true);

    FieldGimmickBattleFesGameDataView* pGameData = pGameManager->m_pGameData24;
    FieldGimmickBattleFesManagerView* pManager = pGameData->m_pBattleFesManager10c;
    _ZN9BattleFes16BattleFesManager6CreateEPN7GameSys11GameManagerE(pManager, pGameManager);

    void* pv = operator new(0x88, m_pHeap0c);
    if (pv != NULL)
        pv = func_00001190(pv, &m_heap);
    m_p14 = static_cast<BattleFes::BattleFesMsgResourceManager*>(pv);
    func_00001120(pv);
    func_00001e60(m_p14);
}
} // namespace Field
