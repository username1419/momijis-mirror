// Field::FieldGimmickBattleFes::Release @ file offset 0x7c8 (104-byte span).
//
// Deletes the message-resource manager, clears the BattleFesManager's +0x04
// pointer, destroys the BattleFes manager, and disposes the two loaded CRO
// modules through RoManager.
//
// Image symbol: _ZN5Field21FieldGimmickBattleFes7ReleaseEv
#define MOMIJIS_NO_ANCHOR_BATTLEFESMSGRESOURCEMANAGER
#include <BattleFes/BattleFesMsgResourceManager.h>
#include <Field/FieldGimmickBattleFes.h>
#include <Field/FieldGimmickBattleFesInternal.h>

namespace Field
{
void FieldGimmickBattleFes::Release()
{
    if (m_p14 != NULL)
    {
        delete m_p14;
        m_p14 = NULL;
    }

    FieldGimmickBattleFesGameManagerView* pGameManager =
        _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv();
    FieldGimmickBattleFesManagerView* pManager = pGameManager->m_pGameData24->m_pBattleFesManager10c;
    pManager->m_field04 = NULL;
    _ZN9BattleFes16BattleFesManager6DeleteEv(pManager);

    void* pRoManager = _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(pRoManager, m_pModule18);
    _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(pRoManager, m_pModule1c);
}
} // namespace Field
