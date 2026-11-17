// poke_3d::model::CharaModelResourceUnit::~CharaModelResourceUnit @ 0x004262c4
// (retail span 0x004262c4..0x004262ec, 40 bytes, last word is the vtable literal).
// Complete-object destructor, vtable slot 0: it stores the vtable literal
// 0x0064c470, runs func_0036a58c on `this`, and tail-calls
// BaseModelResourceUnit::~BaseModelResourceUnit.
//
// Image symbol: _ZN7poke_3d5model22CharaModelResourceUnitD1Ev
//
// Embedded asm: the fixed vptr literal with no relocatable _ZTV, and the `b` tail
// call to the base destructor, which armcc will not lay out from a C++ destructor
// body.

// C++: poke_3d::model::CharaModelResourceUnit::~CharaModelResourceUnit()
// {
//     ReleaseMember();                       // func_0036a58c
// }
extern "C"
{
__asm void _ZN7poke_3d5model22CharaModelResourceUnitD1Ev()
{
    IMPORT func_0036a58c
    IMPORT _ZN7poke_3d5model21BaseModelResourceUnitD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    bl func_0036a58c
    mov r0, r4
    pop {r4, lr}
    b _ZN7poke_3d5model21BaseModelResourceUnitD1Ev
    DCD 0x0064c470
}
}
