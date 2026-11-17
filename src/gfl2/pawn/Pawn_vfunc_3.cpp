// gfl2::pawn::Pawn vfunc_3 @ 0x00362878 (retail span 0x00362878..0x00362880, 8 bytes).
// Pawn vtable 0x006492a4 slot 3: frees the block passed in r1 through operator delete[]
// (0x00360380). The pawn itself is unused.
//
// Image symbol: _ZN4gfl24pawn4Pawn7vfunc_3EPv
//
// Embedded asm: the incoming argument has to be moved into r0 before the tail branch, a shape
// armcc does not lay out from an operator delete[](p) body.
//
// C++: void Pawn::vfunc_3(void* p) { operator delete[](p); }
extern "C"
{
__asm void _ZN4gfl24pawn4Pawn7vfunc_3EPv()
{
    IMPORT _ZdaPv
    mov r0, r1
    b _ZdaPv
}
}
