// Field::MoveModel::FieldSubobject primary vtable slot 0x38: the model instance
// node (model +4), or 0.

#include <Field/MoveModel/FieldSubobject.h>

void* Field::MoveModel::FieldSubobject::vfunc_14()
{
    void* pModel = *(void**)((u8*)this + 0xa0);  // m_pModel
    void* pNode = pModel != 0 ? *(void**)((u8*)pModel + 4) : 0;
    if (pNode == 0)
        return 0;
    return pNode;
}
