// Field::MoveModel::FieldMoveCodeRideSamehader::~FieldMoveCodeRideSamehader (deleting) @
// 0x003b62f8 (retail span 0x003b62f8..0x003b6308, 16 bytes).
// The deleting destructor of the Samehader ride move code (vtable slot 0x4). The
// class and its base own nothing, so the slot is operator delete after an empty
// teardown.
//
// Image symbol: _ZN5Field9MoveModel26FieldMoveCodeRideSamehaderD0Ev
//
// Lane: assembly. Two shapes are out of reach. It is only the deleting half of a
// destructor, so C++ would emit D0, D1 and D2 from one definition and, since the
// destructor is the first virtual declared in the class body, also emit
// _ZTVN5Field9MoveModel26FieldMoveCodeRideSamehaderE. And armcc's inlined empty base
// destructor is a `mov r0,r0` interworking barrier between the frame save and
// restore, which no source form produces (notes/asm_to_cpp.md, "mov r0, r0 /
// fall-through bodies").

#include <Field/MoveModel/FieldMoveCodeRideSamehader.h>

extern "C"
{
__asm void _ZN5Field9MoveModel26FieldMoveCodeRideSamehaderD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov	r0, r0
    pop	{r4, lr}
    b	_ZdlPv
}
}
