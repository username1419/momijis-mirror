// Field::MoveModel::FieldSubobject primary vtable slot 0x38: the model instance
// node (model +4), or 0.

#include <Field/MoveModel/FieldSubobject.h>

void* Field::MoveModel::FieldSubobject::GetModelNode()
{
    void* pModel = m_pModel;
    void* pNode = pModel != 0 ? *(void**)((u8*)pModel + 4) : 0;
    return pNode != 0 ? pNode : 0;  // retail normalises the node to 0
}
