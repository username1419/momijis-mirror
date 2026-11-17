// Field::FieldScript::ScriptEffectManager::~ScriptEffectManager @ 0x00390a18
// (4-byte retail span, 0x00390a18..0x00390a1c).
//
// Complete destructor of the script effect manager: the manager owns nothing, so
// retail emits a bare return.
//
// Image symbol: _ZN5Field11FieldScript19ScriptEffectManagerD1Ev
//
// C++ equivalent: virtual ~ScriptEffectManager() {}
//
// Lane: the whole span is `bx lr`. include/Field/FieldScript.h declares
// `virtual ~ScriptEffectManager()`, so a C++ definition here is the class's key
// function: it would also place the D0 deleting sibling and
// _ZTVN5Field11FieldScript19ScriptEffectManagerE, which has no scatter region.

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript19ScriptEffectManagerD1Ev()
{
    bx	lr
}
}
