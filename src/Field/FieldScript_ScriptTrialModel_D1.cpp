// Field::FieldScript::ScriptTrialModel::~ScriptTrialModel @ 0x0038cac4
// (retail span 0x0038cac4..0x0038cae8, 36 bytes).
// Non-deleting destructor: rewrites the class vptr, hands the object back to the
// shared script-object release routine (0x0038c974), and returns its own
// address in r0 as a destructor must.
//
// Image symbol: _ZN5Field11FieldScript16ScriptTrialModelD1Ev
//
// Lane: non-deleting destructor (D1). A C++ `~ScriptTrialModel()` also emits the
// D0/D2 sections, which have no scatter region, and the vptr store is the fixed
// literal 0x00649c58, reachable from C++ only as `_ZTV`
// (notes/asm_to_cpp.md, "what blocks the rest").

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript16ScriptTrialModelD1Ev()
{
    IMPORT func_0038c974
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [pc, #16]
    str	r0, [r4]
    mov	r0, r4
    bl func_0038c974
    mov	r0, r4
    pop	{r4, pc}
    DCD 0x00649c58
}
}
