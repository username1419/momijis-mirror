// gfl2::lyt::LytInfoTableAccessor deleting destructor @ 0x0035921c (retail span
// 0x0035921c..0x00359220, 4 bytes).
// Nothing to release, so the body is the operator delete tail call.
//
// Image symbol: _ZN4gfl23lyt20LytInfoTableAccessorD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call with no destructor
// body, which armcc will not lay out from a C++ destructor.
//
// C++ shape: operator delete(this);
extern "C"
{
__asm void _ZN4gfl23lyt20LytInfoTableAccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
