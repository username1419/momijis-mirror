// gfl2::util::GLHeapAllocator::~GLHeapAllocator (deleting) @ 0x00363b88
// (retail span 0x00363b88..0x00363b8c, 4 bytes)
// The allocator holds only the heap pointer it does not own, so destroying it
// just frees the object. It runs when the GL allocator is released through
// gfl2::gfx::IGLAllocator, which is where the deleting slot is reached from.
//
// Image symbol: _ZN4gfl24util15GLHeapAllocatorD0Ev
//
// Lane: deleting destructor. A C++ ~GLHeapAllocator() emits the D0/D1/D2 trio as
// one group and the class's key function is that destructor, so a single slot
// cannot be written in C++ (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl24util15GLHeapAllocatorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
