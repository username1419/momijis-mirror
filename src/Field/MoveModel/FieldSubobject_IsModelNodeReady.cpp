// Field::MoveModel::FieldSubobject primary vtable slot 0x34: is the model
// instance node present.

#include <Field/MoveModel/FieldSubobject.h>

bool Field::MoveModel::FieldSubobject::IsModelNodeReady()
{
    void* pModel = m_pModel;
    return pModel != 0 && *(void**)((u8*)pModel + 4) != 0;
}
