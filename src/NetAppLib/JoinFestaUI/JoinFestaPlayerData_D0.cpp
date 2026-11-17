// NetAppLib::JoinFestaUI::JoinFestaPlayerData deleting destructor @ 0x00461a0c
// (36-byte retail span, 0x00461a0c..0x00461a30; the last word is the pool).
// Vtable slot +0x4. It republishes the JoinFestaPlayerData vptr (0x0064d538, the table
// word past the two-word group header), runs JoinFesta::JoinFestaPersonalData's complete
// destructor on the same object, then frees it through _ZdlPv.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD0Ev
//
// Embedded asm: a deleting destructor is compiler-generated, so no C++ definition can be
// pinned to it; the vptr store is the fixed literal 0x0064d538 and the body ends in the
// fixed `b _ZdlPv` tail call.
//
// C++ shape: ~JoinFestaPlayerData() over JoinFestaPersonalData, then operator delete(this).

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD0Ev()
{
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #0x274
    mov r0, r0
    sub r0, r0, #0x274
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064d538
}
}
