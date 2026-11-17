// Field::FieldScript::InitObject::~InitObject @ 0x00382cec (4-byte retail span,
// 0x00382cec..0x00382cf0), vtable slot 0x00 (complete variant).
// The complete destructor is a bare return (`mov r0, r0`); the base object is
// destroyed through ScriptObject's destructor, which the deleting variant calls
// directly.
//
// Image symbol: _ZN5Field11FieldScript10InitObjectD1Ev
//
// Lane: asm. The four retail bytes are the interworking pad `mov r0,r0` and
// nothing else; no source form emits that as a function body. A C++
// `~InitObject() {}` would reference `_ZTVInitObject` and store the vptr, which
// has no scatter region.
//
// C++ equivalent:
//   Field::FieldScript::InitObject::~InitObject() {}

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript10InitObjectD1Ev()
{
    mov r0, r0
}
}
