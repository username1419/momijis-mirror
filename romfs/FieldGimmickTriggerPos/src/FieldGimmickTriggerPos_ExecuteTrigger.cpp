// Field::FieldGimmickTriggerPos::ExecuteTrigger @ file offset 0x70c (200-byte
// span).
//
// Requires the +0x04 context pointer, a loaded player model whose +0xd8 word is
// clear, and an active, enabled entry the player has entered; the first such
// entry starts script 0x13bf through EventScriptCall::CallScript with the event
// id at +0x20. Returns true when a script was started.
//
// Image symbol: _ZN5Field22FieldGimmickTriggerPos14ExecuteTriggerEPv
#include <Field/FieldGimmickTriggerPos.h>
#include <Field/FieldGimmickTriggerPosInternal.h>
#include <Field/MoveModel/FieldMoveModel.h>
#include <GameSys/GameManager.h>

namespace Field
{
class IFieldActorBase;

struct FieldGimmickTriggerPosEventScriptArg
{
    u8 m_unk00[0x4];                  // 0x00
    GameSys::GameManager* m_pManager; // 0x04
};

class EventScriptCall
{
public:
    static void CallScript(GameSys::GameManager* pGameManager, u32 scriptId, IFieldActorBase* pActor,
                           MoveModel::FieldMoveModel* pMoveModel, u32 eventId, u32 arg5, u32 arg6, u32 arg7);
};
} // namespace Field

namespace Field
{
bool FieldGimmickTriggerPos::ExecuteTrigger(void* pArg)
{
    if (m_p04 == NULL)
    {
        return false;
    }
    MoveModel::FieldMoveModel* pModel = TriggerPosDetail::GetFirstMoveModel();
    if (pModel != NULL && pModel->GetUnkD8() == NULL)
    {
        for (u32 i = 0; i < m_count1c; i++)
        {
            FieldGimmickTriggerEntry* pEntry = &m_pEntries18[i];
            if (pEntry->m_active0 != 0 && pEntry->m_enteredC != 0 && pEntry->m_enabled4 != 0)
            {
                EventScriptCall::CallScript(static_cast<FieldGimmickTriggerPosEventScriptArg*>(pArg)->m_pManager,
                                            pEntry->m_scriptId24, NULL, NULL, pEntry->m_eventId20, 0, 0, 0);
                return true;
            }
        }
    }
    return false;
}
} // namespace Field
