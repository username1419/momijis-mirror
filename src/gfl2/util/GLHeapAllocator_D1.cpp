// gfl2::util::GLHeapAllocator::~GLHeapAllocator @ 0x00363b90 (4-byte retail span,
// 0x00363b90..0x00363b94).
//
// Complete-object destructor. The allocator's state lives in the interface it
// implements, so the body only returns.
//
// Image symbol: _ZN4gfl24util15GLHeapAllocatorD1Ev
//
// Lane: asm. A destructor: the C++ spelling emits D0 and D1 together, and the
// D1 pin names only the complete-object variant.
//
// C++ equivalent:
//   GLHeapAllocator::~GLHeapAllocator()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl24util15GLHeapAllocatorD1Ev()
{
    bx lr
}
}
