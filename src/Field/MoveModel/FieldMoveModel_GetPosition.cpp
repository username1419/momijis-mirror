// Field::MoveModel::FieldMoveModel primary vtable slot 0x20: returns the current
// position - the live model position (+0x20 of the model instance node at +0xf8)
// or the copied transform at +0x434 when there is no model.

#include <Field/MoveModel/FieldMoveModel.h>

void* Field::MoveModel::FieldMoveModel::GetPosition()
{
    void* pModel = m_pModel;
    if (pModel == 0)
        return m_transform434;
    return *(u8**)((u8*)pModel + 4) + 0x20;
}
