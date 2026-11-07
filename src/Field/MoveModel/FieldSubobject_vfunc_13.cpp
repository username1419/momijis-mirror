// Field::MoveModel::FieldSubobject primary vtable slot 0x34: is the model
// instance node present.

#include <Field/MoveModel/FieldSubobject.h>

bool Field::MoveModel::FieldSubobject::vfunc_13()
{
    void* pModel = *(void**)((u8*)this + 0xa0);  // m_pModel
    return pModel != 0 && *(void**)((u8*)pModel + 4) != 0;
}
