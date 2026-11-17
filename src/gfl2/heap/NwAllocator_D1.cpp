// gfl2::heap::NwAllocator::~NwAllocator @ 0x0036063c (retail span
// 0x0036063c..0x00360640, 4 bytes).
// Non-deleting destructor of the nw::os::IAllocator adaptor: it holds nothing but
// the wrapped heap pointer, whose owner outlives it, so the entry only returns.
//
// Image symbol: _ZN4gfl24heap11NwAllocatorD1Ev
//
// Lane: asm. ~NwAllocator() would emit the D0/D1/D2 group while retail pins D1
// (0x0036063c) alone; the empty body is the reason the entry is only four bytes.

extern "C"
{
__asm void _ZN4gfl24heap11NwAllocatorD1Ev()
{
    bx lr
}
}
