// Field::MoveModel::FieldFacialAnimeMouth vtable slot 0x28: returns the talking
// flag (signed char).
//
// Retail span 0x003b15a8..0x003b15b4 (12 bytes).

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

s32 Field::MoveModel::FieldFacialAnimeMouth::vfunc_10()
{
    return *(s8*)((u8*)this + 0x118);
}
