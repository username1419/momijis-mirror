// poke_3d::model::CharaModelResourceUnit::~CharaModelResourceUnit @ 0x00426298
// (retail span 0x00426298..0x004262c4, 44 bytes, last word is the vtable literal).
// Deleting destructor, vtable slot 1: it stores the vtable literal 0x0064c470, runs
// func_0036a58c on `this`, chains into
// BaseModelResourceUnit::~BaseModelResourceUnit and frees the object through the
// operator delete at _ZdlPv.
//
// Image symbol: _ZN7poke_3d5model22CharaModelResourceUnitD0Ev
//
// Embedded asm: the fixed vptr literal with no relocatable _ZTV, and the `b` tail
// call to the delete helper after the base destructor.

// C++: poke_3d::model::CharaModelResourceUnit::~CharaModelResourceUnit()
// {
//     ReleaseMember();                       // func_0036a58c
//     BaseModelResourceUnit::~BaseModelResourceUnit();
// }
extern "C"
{
__asm void _ZN7poke_3d5model22CharaModelResourceUnitD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_0036a58c
    IMPORT _ZN7poke_3d5model21BaseModelResourceUnitD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    mov r0, r4
    bl func_0036a58c
    mov r0, r4
    bl _ZN7poke_3d5model21BaseModelResourceUnitD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064c470
}
}
