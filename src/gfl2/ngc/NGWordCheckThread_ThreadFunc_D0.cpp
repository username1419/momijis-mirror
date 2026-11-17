// gfl2::ngc::NGWordCheckThread::~NGWordCheckThread (deleting) @ 0x0035c63c
// (4-byte retail span, 0x0035c63c..0x0035c640).
// Deleting destructor of the word-check thread: the class owns nothing, so the
// whole body is operator delete on the object pointer.
//
// Image symbol: _ZN4gfl23ngc17NGWordCheckThread10ThreadFuncD0Ev
//
// Lane: asm. The symbol is pinned with the `ThreadFuncD0Ev` spelling, and a C++
// destructor definition emits the D0/D1/D2 group plus the vptr store, while this
// span is the bare 4-byte branch to _ZdlPv. The name is also the only one the
// vtable slot carries, so it cannot be respelled.
//
// C++ equivalent:
//   void NGWordCheckThread::ThreadFuncD0() { operator delete(this); }
extern "C"
{
__asm void _ZN4gfl23ngc17NGWordCheckThread10ThreadFuncD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
