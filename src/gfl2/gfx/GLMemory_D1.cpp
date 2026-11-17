// gfl2::gfx::GLMemory::~GLMemory @ 0x00357a04 (retail span
// 0x00357a04..0x00357a08, 4 bytes), complete-object destructor, vtable slot
// +0x00.
//
// Empty teardown: the object holds only the vptr and the allocator pointer at
// +0x4 and releases neither here, so the whole body is the return. GLMemory is
// the base of every GL object; its deleting destructor is a separate TU.
//
// Image symbol: _ZN4gfl23gfx8GLMemoryD1Ev
//
// Lane: asm. This destructor is GLMemory's first virtual (include/gfl2/gfx/
// GLMemory.h), i.e. the class's key function, so any C++ definition emits
// `_ZTV<GLMemory>` that retail keeps in the raw data tail.
//
// C++ equivalent:
//   GLMemory::~GLMemory()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl23gfx8GLMemoryD1Ev()
{
    bx lr
}
}
