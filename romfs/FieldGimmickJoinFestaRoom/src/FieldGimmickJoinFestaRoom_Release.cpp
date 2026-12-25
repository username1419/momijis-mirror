// Field::FieldGimmickJoinFestaRoom::Release @ file offset 0x94c (180-byte span).
//
// Deletes the BattleFes lottery system, releases the four subsystem objects in
// slot order, and disposes the two loaded CRO modules through the RoManager
// singleton.
#include <Field/FieldGimmickJoinFestaRoom.h>
#include <Field/FieldGimmickJoinFestaRoomInternal.h>

namespace Field
{
void FieldGimmickJoinFestaRoom::Release()
{
    _ZN9BattleFes16BattleFesManager32DeleteBattleFesPokeLotterySystemEv(
        m_p04->m_pGameManager->m_pGameData->m_pBattleFesManager);
    if (m_p1c != NULL)
    {
        m_p1c->vfunc3();
        m_p1c = NULL;
    }
    if (m_p10 != NULL)
    {
        m_p10->vfunc1();
        m_p10 = NULL;
    }
    if (m_p14 != NULL)
    {
        m_p14->vfunc2();
        m_p14 = NULL;
    }
    if (m_p18 != NULL)
    {
        m_p18->vfunc1();
        m_p18 = NULL;
    }
    void* pRoManager = _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(pRoManager, m_p20);
    _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(pRoManager, m_p24);
}
} // namespace Field
