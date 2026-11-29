// Field::MoveModel::FieldMoveModel primary vtable slot 0x28: the model instance
// node (model +4), or 0 when the model is not created.

#include <Field/MoveModel/FieldMoveModel.h>

void* Field::MoveModel::FieldMoveModel::GetModelNode()
{
    void* pModel = m_pModel;
    void* pNode = pModel != 0 ? *(void**)((u8*)pModel + 4) : 0;
    return pNode != 0 ? pNode : 0;  // retail normalises the node to 0
}
