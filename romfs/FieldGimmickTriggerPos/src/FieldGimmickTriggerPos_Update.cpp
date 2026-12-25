// Field::FieldGimmickTriggerPos::Update @ file offset 0x420 (176-byte span).
//
// No player model: clears the inside/entered flags of every active entry.
// Otherwise refreshes each entry against the model position with the model's
// +0xd8 word as the forced-inside argument.
//
// Image symbol: _ZN5Field22FieldGimmickTriggerPos6UpdateEv
#include <Field/FieldGimmickTriggerPos.h>
#include <Field/FieldGimmickTriggerPosInternal.h>
#include <Field/MoveModel/FieldMoveModel.h>

extern "C" void func_00000880(Field::FieldGimmickTriggerPos* pThis, u32 flag, f32* pPos);

namespace Field
{
void FieldGimmickTriggerPos::Update()
{
    MoveModel::FieldMoveModel* pModel = TriggerPosDetail::GetFirstMoveModel();
    if (pModel == NULL)
    {
        for (u32 i = 0; i < m_count1c; i++)
        {
            FieldGimmickTriggerEntry* pEntry = &m_pEntries18[i];
            if (pEntry->m_active0 != 0)
            {
                pEntry->m_inside8 = 0;
                pEntry->m_enteredC = 0;
            }
        }
        return;
    }

    f32 aPos[3];
    f32* pPosition = static_cast<f32*>(pModel->GetPosition());
    aPos[0] = pPosition[0];
    aPos[1] = pPosition[1];
    aPos[2] = pPosition[2];
    func_00000880(this, pModel->GetUnkD8() != NULL, aPos);
}
} // namespace Field
