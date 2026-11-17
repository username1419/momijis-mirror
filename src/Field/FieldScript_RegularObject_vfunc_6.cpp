// Field::FieldScript::RegularObject::vfunc_6 @ 0x00382f98 (44-byte retail span,
// 0x00382f98..0x00382fc4), vtable slot 0x18.
// Runs the inherited pawn step, applies the script data word kept at +0x9c and
// publishes the pawn as ready by setting the byte at +0x98 and clearing the byte
// at +0x99.
//
// Image symbol: _ZN5Field11FieldScript13RegularObject7vfunc_6Ev

#include <Field/FieldScript.h>

// Field::FieldScript::ApplyScriptData, still a raw stub.
extern "C" void func_00382bb0(void* pThis, u32 value);

void Field::FieldScript::RegularObject::vfunc_6()
{
    ScriptObject::vfunc_6();
    func_00382bb0(this, m_value9c);
    m_flag98 = 1;
    m_flag99 = 0;
}
