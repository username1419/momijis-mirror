// gfl2::heap::NwAllocator::~NwAllocator (deleting form) @ 0x00360638 (retail span
// 0x00360638..0x0036063c, 4 bytes).
//
// Deleting destructor of the nw::os::IAllocator wrapper: the destructor body is
// empty, so the complete-object form at 0x0036063c is a bare return and this form
// is only the hand-over to `operator delete`.
//
// Image symbol: _ZN4gfl24heap11NwAllocatorD0Ev
//
// Lane: asm. Deleting destructor: the whole body is the single `b _ZdlPv` tail
// branch, `_ZdlPv` is emitted by `delete` and never spelled in C++
// (notes/source_style.md section 6), and retail stores no vptr literal because the
// base destructor is trivial.
//
// C++ equivalent:
//   NwAllocator::~NwAllocator() {}   // plus operator delete(this), the tail branch
extern "C"
{
__asm void _ZN4gfl24heap11NwAllocatorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
