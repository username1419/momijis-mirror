// Field::MoveModel::FieldMoveModel primary vtable slot 0x28: the model instance
// node (model +4), or 0 when the model is not created.

#include <Field/MoveModel/FieldMoveModel.h>

void* Field::MoveModel::FieldMoveModel::vfunc_10()
{
    u32 model = *(u32*)((u8*)this + 0xf8);
    return (void*)((model != 0 && *(u32*)(model + 4) != 0) ? *(u32*)(model + 4) : 0);
}
