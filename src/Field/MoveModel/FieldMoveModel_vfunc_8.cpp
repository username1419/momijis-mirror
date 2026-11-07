// Field::MoveModel::FieldMoveModel primary vtable slot 0x20: returns the current
// position - the live model position (+0x20 of the model instance node at +0xf8)
// or the copied transform at +0x434 when there is no model.

#include <Field/MoveModel/FieldMoveModel.h>

void* Field::MoveModel::FieldMoveModel::vfunc_8()
{
    void* pModel = *(void**)((u8*)this + 0xf8);
    if (pModel == 0)
        return (u8*)this + 0x434;
    return *(u8**)((u8*)pModel + 4) + 0x20;
}
