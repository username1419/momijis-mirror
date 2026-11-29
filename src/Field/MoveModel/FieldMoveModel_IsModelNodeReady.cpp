// Field::MoveModel::FieldMoveModel primary vtable slot 0x24: is a model instance
// node present (+0xf8 != 0 and its +4 != 0).

#include <Field/MoveModel/FieldMoveModel.h>

bool Field::MoveModel::FieldMoveModel::IsModelNodeReady()
{
    void* pModel = *(void**)((u8*)this + 0xf8);
    return pModel != 0 && *(void**)((u8*)pModel + 4) != 0;
}
