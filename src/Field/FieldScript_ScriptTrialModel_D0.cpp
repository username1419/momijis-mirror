// Field::FieldScript::ScriptTrialModel::~ScriptTrialModel @ 0x0038caa0 (retail span
// 0x0038caa0..0x0038cac4, 36 bytes, plus the 4-byte literal pool at 0x0038cac0).
//
// Deleting destructor at vtable slot 0x4. It stores the class vptr (0x00649c58, the
// word in the pool), runs the shared release routine at 0x0038c974 that frees the
// trial model's three float/Vec pairs, and then calls operator delete on this.
//
// Image symbol: _ZN5Field11FieldScript16ScriptTrialModelD0Ev
//
// Lane: asm. Two blockers: the deleting variant has no C++ source form, and the
// body writes the fixed vptr literal 0x00649c58 before the release call, which no
// destructor shape emits (a C++ destructor only ever reinstalls the vptr of the
// class whose destruction it completes, and only when a virtual base or an
// out-of-line member calls for it).
//
// C++ equivalent:
//   Field::FieldScript::ScriptTrialModel::~ScriptTrialModel()
//   {
//       func_0038c974(this);        // shared release routine
//       // deleting variant: operator delete(this)
//   }

#include <Field/FieldScript.h>

extern "C"
{
__asm void _ZN5Field11FieldScript16ScriptTrialModelD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_0038c974
    ldr	r1, [pc, #24]
    push	{r4, lr}
    mov	r4, r0
    str	r1, [r0]
    bl func_0038c974
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649c58
}
}
