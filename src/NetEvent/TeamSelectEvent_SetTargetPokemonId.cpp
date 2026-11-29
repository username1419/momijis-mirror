// NetEvent::TeamSelect::TeamSelectEvent::SetTargetPokemonId @ 0x00432e6c (retail span
// 0x00432e6c..0x00432e74, 8 bytes).
//
// Stores the value handed in r1 into the word at +0xf8 of the team-select event
// (primary vtable slot 0x24) and returns.
//
// Image symbol: _ZN8NetEvent10TeamSelect15TeamSelectEvent18SetTargetPokemonIdEj
//
// Lane: asm. Two instructions, but the class has no header in the tree, so
// there is no declaration to hang `m_unkf8 = value;` on and no place for the
// virtual slot without changing a vtable this port does not model.
//
// C++ equivalent:
//   void TeamSelectEvent::SetTargetPokemonId(u32 value)
//   {
//       dwUnkf8 = value;   // +0xf8
//   }

extern "C"
{
__asm void _ZN8NetEvent10TeamSelect15TeamSelectEvent18SetTargetPokemonIdEj()
{
    str r1, [r0, #248]
    bx lr
}
}
