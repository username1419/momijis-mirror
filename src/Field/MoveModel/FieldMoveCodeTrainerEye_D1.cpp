// Field::MoveModel::FieldMoveCodeTrainerEye::~FieldMoveCodeTrainerEye @ 0x003b4d3c
// (retail span 0x003b4d3c..0x003b4d40, 4 bytes).
// Empty complete-object destructor (primary vtable slot 0x00): the 4-byte body is
// the bare `bx lr` return of a class with no members and a trivial base.
//
// Image symbol: _ZN5Field9MoveModel23FieldMoveCodeTrainerEyeD1Ev
//
// Lane: assembly. The destructor is the first virtual declared in the class body,
// so a C++ definition emits `_ZTV<FieldMoveCodeTrainerEye>` from this TU (plus a
// D2 alias) while retail's table lives in the raw data tail; verify_function.py
// reports that as an unplaceable `_ZTV`.
//
// C++ equivalent: FieldMoveCodeTrainerEye::~FieldMoveCodeTrainerEye() {}

#include <Field/MoveModel/FieldMoveCodeTrainerEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel23FieldMoveCodeTrainerEyeD1Ev()
{
    bx lr
}
}
