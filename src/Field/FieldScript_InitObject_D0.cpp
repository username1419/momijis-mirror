// Field::FieldScript::InitObject::~InitObject @ 0x0037e95c (16-byte retail
// span, 0x0037e95c..0x0037e96c).
//
// Deleting destructor of the script object a field script allocates: runs the
// FieldScript::ScriptObject complete destructor and then releases the storage
// with operator delete. Reached from vtable slot 0x4.
//
// Image symbol: _ZN5Field11FieldScript10InitObjectD0Ev
//
// Lane: asm. The body calls the base destructor by name and tail-branches to
// `_ZdlPv`; a C++ destructor emits the D1/D2/D0 trio through the base class and
// would reference `_ZTV<InitObject>` as the class's key function.

#include <Field/FieldScript.h>

extern "C"
{
// C++ equivalent: Field::FieldScript::InitObject::~InitObject() {}
__asm void _ZN5Field11FieldScript10InitObjectD0Ev()
{
    IMPORT _ZN5Field11FieldScript12ScriptObjectD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN5Field11FieldScript12ScriptObjectD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
