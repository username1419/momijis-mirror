// Field::FieldScript::ScriptObject::vfunc_6 @ 0x0015ae78
// (retail span 0x0015ae78..0x0015ae9c, 36 bytes, ending in a literal pool), vtable slot 0x18, shared
// by the ScriptObject, InitObject and PawnObject tables.
// Initialises the pawn through gfl2::pawn::PawnBase::vfunc_6, caches `this` at +0x48 and then
// registers the pawn function table at 0x005e7900 through func_0053e9a4.
//
// Image symbol: _ZN5Field11FieldScript12ScriptObject5SetupEPvi
//
// Embedded asm: the function table is a fixed literal-pool word (0x005e7900) with no relocatable
// symbol, and `this` is kept in r0 across the tail branch into the registration helper.

#include <Field/FieldScript.h>

extern "C"
{
// C++ shape: gfl2::pawn::PawnBase::vfunc_6(pArg, mode); the word at +0x48 receives `this`;
//            then the pawn function table at 0x005e7900 is registered through func_0053e9a4.
__asm void _ZN5Field11FieldScript12ScriptObject5SetupEPvi()
{
    IMPORT _ZN4gfl24pawn8PawnBase10InitializeEPvi
    IMPORT func_0053e9a4
    push {r4, lr}
    mov r4, r0
    bl _ZN4gfl24pawn8PawnBase10InitializeEPvi
    mov r0, r4
    str r4, [r4, #72]
    ldr r1, [pc, #4]
    pop {r4, lr}
    b func_0053e9a4
    DCD 0x005e7900
}
}
