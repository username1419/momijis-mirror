// Field::MoveModel::FieldMoveModel::GetClassDescriptor @ 0x005ad750 (12-byte retail span,
// 0x005ad750..0x005ad75c; the descriptor word ends the span).
// Primary vtable slot 0x0c: reports the class descriptor at 0x006a37d0, the word
// the engine's type tests compare. Every derived table carries the same slot, and
// the secondary table returns the same descriptor through vfunc_2_1.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel7GetClassDescriptorEv
#include <Field/MoveModel/FieldMoveModel.h>

#include <static_variables.h>

void* Field::MoveModel::FieldMoveModel::GetClassDescriptor()
{
    return &var_006a37d0;
}
