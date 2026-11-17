// gfl2::fs::List::~List @ 0x0034a2fc (4-byte retail span,
// 0x0034a2fc..0x0034a300).
// Complete-object destructor of the intrusive queue head. The derived request
// lists unlink their elements before this runs, so nothing is released here and
// the body is a bare return.
//
// Image symbol: _ZN4gfl22fs4ListD1Ev
//
// Lane: asm. `~List()` is the class's key function, so one C++ definition emits
// _ZTV4gfl22fs4List (no scatter region) together with the D0 and D2 variants,
// and the 4-byte span fits only the pinned D1
// (notes/asm_to_cpp.md, "The key-function rule").
extern "C"
{
// C++ shape: ~List() {}
__asm void _ZN4gfl22fs4ListD1Ev()
{
    bx lr
}
}
