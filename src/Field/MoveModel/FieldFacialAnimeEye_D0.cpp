// Field::MoveModel::FieldFacialAnimeEye deleting destructor @ 0x003ae184
// (retail span 0x003ae184..0x003ae188, 4 bytes), vtable slot 0x4.
// Nothing is torn down before the free, so the body is one tail branch into `_ZdlPv`.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEyeD0Ev
//
// Embedded asm: the whole body is the fixed `b _ZdlPv` tail call of an empty deleting destructor,
// with no code of its own for a C++ body to produce.

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
// C++ shape: Field::MoveModel::FieldFacialAnimeEye::~FieldFacialAnimeEye() { operator delete(this); }
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEyeD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
