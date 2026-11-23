// Savedata::GameTime::vfunc_4 @ 0x00459540 (retail span 0x00459540..0x00459544, 4 bytes).
// Vtable slot +0x10 of the Savedata::GameTime table (group 0x0064d3f0, slot word
// 0x0064d408) holds 0x00459540, which is a bare `mov r0, r0` (e1a00000) and nothing else.
// The slot falls through into the clock initialiser at 0x00459544, a separate retail
// region of its own, so this region is the interworking pad that reaches that body and has
// no body of its own.
//
// Image symbol: _ZN8Savedata8GameTime7vfunc_4Ev
//
// Lane: exact, as `__asm`, because the pad is one of the shapes no source form emits
// (notes/asm_to_cpp.md, "What blocks the rest"): an empty C++ virtual definition compiles
// to `bx lr`, the same 4 bytes but a return instead of the fall-through that runs the
// initialiser, and an embedded `__asm` block inside a C++ body cannot name `r0` at all
// (armcc rejects `mov r0, r0` there). The single instruction is transcribed instead.

extern "C"
{
// C++ shape: an empty body; the initialiser at 0x00459544 is what the slot actually
// enters, and the pad only spaces the two retail regions apart.
__asm void _ZN8Savedata8GameTime7vfunc_4Ev()
{
    mov r0, r0
}
}
