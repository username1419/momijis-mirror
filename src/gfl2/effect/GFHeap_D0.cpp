// gfl2::Effect::GFHeap deleting destructor: trivial destructor, so only
// operator delete(this).
//
// C++ equivalent:
//   gfl2::Effect::GFHeap::~GFHeap() {}   // deleting variant (+0x4)
//
// Retail span 0x00366734..0x00366738 (4 bytes).
extern "C"
{
__asm void _ZN4gfl26Effect6GFHeapD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
