// gfl2::fs::File::vfunc_2 @ 0x0034b728 (retail span 0x0034b728..0x0034b72c, 4 bytes; vtable
// slot 2).
// Empty virtual: the body is the `mov r0, r0` barrier and then falls through into the shared Result
// helper at 0x0034b72c, which is the next scatter region.
//
// Image symbol: _ZN4gfl22fs4File7vfunc_2Ev
//
// Embedded asm: retail's body carries no return of its own, so the 4-byte barrier stays as written
// instead of a C++ empty override.

extern "C"
{
// C++: void gfl2::fs::File::vfunc_2() { }
__asm void _ZN4gfl22fs4File7vfunc_2Ev()
{
    mov r0, r0
}
}
