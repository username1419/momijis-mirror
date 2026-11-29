// Field::MoveModel::FieldMoveModelManager::CopyTransformToNode @ 0x003b38f4 (76-byte retail
// span, 0x003b38f4..0x003b3940).
// Primary vtable slot 0x18: hands the caller's single argument to the model slot
// 0x64 of each of the 35 model slots at +0x0c, skipping the models whose +0xc0
// creation word or +0xbc setup word is still clear. Slot 0x1c (vfunc_7) is the
// same walk over the models' slot 0x68.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager7CopyTransformToNodeEPv (pin record
// respelled: was _ZN5Field9MoveModel21FieldMoveModelManager7vfunc_6Ev)
#include <Field/MoveModel/FieldMoveModel.h>
#include <Field/MoveModel/FieldMoveModelManager.h>

void Field::MoveModel::FieldMoveModelManager::CopyTransformToNode(void* p)
{
    for (u32 i = 0; i < 0x23; i++)
    {
        FieldMoveModel* pModel = m_apMoveModels[i];

        if (pModel->dwUnkC0 != 0 && pModel->m_createdBC != 0)
            pModel->CopyTransformToNode(p);
    }
}
