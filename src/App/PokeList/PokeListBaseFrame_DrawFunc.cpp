// App::PokeList::PokeListBaseFrame::DrawFunc @ 0x002e99c4 (retail span
// 0x002e99c4..0x002e99d0, 12 bytes).
// Slot 0x10 forwards straight to slot 0x2c, so subclasses only have to override
// the real work once.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame8DrawFuncEv
//
// Lane: exact, blocked on register allocation. The source form
// `void PokeListBaseFrame::DrawFunc() { vfunc_11(); }` is structurally right and
// compiles to the same three instructions, but armcc allocates the vptr reload
// to r1 (`ldr r1,[r0]; ldr r1,[r1,#44]; bx r1`) where retail uses r2. Binding
// `this` to a named local does not move it either. notes/asm_to_cpp.md lists
// this class of mismatch under "Register-allocation mismatches".
extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame8DrawFuncEv()
{
    ldr r2, [r0]
    ldr r2, [r2, #44]
    bx r2
}
}
