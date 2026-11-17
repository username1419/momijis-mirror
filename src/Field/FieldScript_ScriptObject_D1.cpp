// Field::FieldScript::ScriptObject::~ScriptObject @ 0x00382cf0
// (retail span 0x00382cf0..0x00382cf4, 4 bytes), vtable slot 0x0.
// Complete-object destructor: the body is one tail branch into gfl2::pawn::PawnBase's destructor at
// 0x00362d4c, which releases the pawn resources the script object was built on.
//
// Image symbol: _ZN5Field11FieldScript12ScriptObjectD1Ev
//
// Embedded asm: the whole body is that `b` tail call, and defining the destructor in C++ would emit
// the class's `_ZTV`, which retail keeps in the raw data tail.

#include <Field/FieldScript.h>

extern "C"
{
// C++: Field::FieldScript::ScriptObject::~ScriptObject() { }   // the base destructor does the work
__asm void _ZN5Field11FieldScript12ScriptObjectD1Ev()
{
    IMPORT _ZN4gfl24pawn8PawnBaseD1Ev
    b _ZN4gfl24pawn8PawnBaseD1Ev
}
}
