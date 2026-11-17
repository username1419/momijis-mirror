// NetEvent::PokeListJoin::PokeListJoinEvent::vfunc_3 @ 0x004349b4 (4-byte retail
// span, 0x004349b4..0x004349b8).
// The whole 4-byte body is armcc's `mov r0, r0` pad: the slot has no instruction
// of its own and the following function's code starts at the span end.
//
// Image symbol: _ZN8NetEvent12PokeListJoin17PokeListJoinEvent7vfunc_3Ev
//
// Lane: asm. The body has no return instruction: it is a single `mov r0, r0`
// barrier and continues into the function at the span end, which no C++ body
// produces.
//
// C++ equivalent:
//   void PokeListJoinEvent::vfunc_3() {}

extern "C"
{
__asm void _ZN8NetEvent12PokeListJoin17PokeListJoinEvent7vfunc_3Ev()
{
    mov r0, r0
}
}
