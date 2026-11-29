// NetEvent::TeamSelect::TeamSelectEvent::SetTargetPokemonId_Thunk non-virtual thunk @ 0x004cdd2c
// (8-byte retail span, 0x004cdd2c..0x004cdd34).
//
// Thunk behind the second base sub-object at +0x20 (table 0x0064c730): SetTargetPokemonId_Thunk
// stores its argument at +0xd8 of the sub-object and returns. The pointer is not
// rewound, so the store lands at 216 from the thunked `this`.
//
// Image symbol: _ZThn32_N8NetEvent10TeamSelect15TeamSelectEvent24SetTargetPokemonId_ThunkEj
//
// C++ equivalent: NetEvent::TeamSelect::TeamSelectEvent::SetTargetPokemonId_Thunk(void* v);  // this -= 32
//
// Lane: a `_ZThn32_` spelling is only emitted by a thunk armcc places from the
// class definition, and every such thunk is `sub r0,r0,#32` plus a branch to the
// slot body; retail has neither, it is a bare leaf. The pin also spells the slot
// `Ev` while the body reads r1, and the class has no header in the tree.
extern "C"
{
__asm void _ZThn32_N8NetEvent10TeamSelect15TeamSelectEvent24SetTargetPokemonId_ThunkEj()
{
    str r1, [r0, #216]
    bx lr
}
}
