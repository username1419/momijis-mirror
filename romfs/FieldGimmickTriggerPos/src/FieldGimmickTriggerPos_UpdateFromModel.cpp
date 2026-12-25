// Field::FieldGimmickTriggerPos::UpdateFromModel @ file offset 0x7d4 (88-byte
// span).
//
// Reads the player model's position through FieldMoveModel::GetPosition (vtable
// slot +0x20) and refreshes every trigger entry with the forced-inside flag set.
//
// Image symbol: _ZN5Field22FieldGimmickTriggerPos15UpdateFromModelEv
#include <Field/FieldGimmickTriggerPos.h>
#include <Field/FieldGimmickTriggerPosInternal.h>
#include <Field/MoveModel/FieldMoveModel.h>

extern "C" void func_00000880(Field::FieldGimmickTriggerPos* pThis, u32 flag, f32* pPos);

namespace Field
{
void FieldGimmickTriggerPos::UpdateFromModel()
{
    MoveModel::FieldMoveModel* pModel = TriggerPosDetail::GetFirstMoveModel();
    f32 aPos[3];
    f32* pPosition = static_cast<f32*>(pModel->GetPosition());
    aPos[0] = pPosition[0];
    aPos[1] = pPosition[1];
    aPos[2] = pPosition[2];
    func_00000880(this, 1, aPos);
}
} // namespace Field
