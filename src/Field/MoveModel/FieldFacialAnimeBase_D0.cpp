// Field::MoveModel::FieldFacialAnimeBase::~FieldFacialAnimeBase (deleting)
// @ 0x003ae670 (retail span 0x003ae670..0x003ae674, 4 bytes).
// Deleting destructor (vtable slot 0x4): the base has no members to tear down, so
// the body is the tail branch to operator delete.
//
// Image symbol: _ZN5Field9MoveModel20FieldFacialAnimeBaseD0Ev
//
// Lane: asm. Destructor lane: the body is a lone `b _ZdlPv`; a C++ destructor
// definition emits the D0/D1/D2 trio and its D0 carries the written-out deleting
// form, leaving siblings with no scatter region (shape measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::MoveModel::FieldFacialAnimeBase::~FieldFacialAnimeBase() { delete this; }

#include <Field/MoveModel/FieldFacialAnimeBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldFacialAnimeBaseD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
