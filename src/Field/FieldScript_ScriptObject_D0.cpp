// Field::FieldScript::ScriptObject::~ScriptObject @ 0x00382cdc (16-byte retail
// span, 0x00382cdc..0x00382cec), vtable slot 0x04 (deleting variant).
// Destroys the gfl2::pawn::PawnBase part through its complete destructor
// 0x00362d4c and frees the object with operator delete.
//
// Image symbol: _ZN5Field11FieldScript12ScriptObjectD0Ev
//
// Lane: dtor. A C++ destructor definition references `_ZTVScriptObject`, which
// has no scatter region (the table is retail data), and would store the vptr;
// retail's body is the base-destructor call and the delete only.
//
// C++ equivalent:
//   Field::FieldScript::ScriptObject::~ScriptObject() { delete this; }

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript12ScriptObjectD0Ev()
{
    IMPORT _ZN4gfl24pawn8PawnBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl24pawn8PawnBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
