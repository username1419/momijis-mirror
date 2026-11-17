// gfl2::heap::GflHeapBase deleting destructor @ 0x003605d0 (16-byte retail span,
// 0x003605d0..0x003605e0).
//
// Stores the class vptr over the object and passes it straight to operator delete
// (0x00301810): the slot that runs when a heap is deleted through a GflHeapBase
// pointer. The body stays as retail's four raw words, three instructions and the
// pc-relative vptr pool word.
//
// Image symbol: _ZN4gfl24heap11GflHeapBaseD0Ev
//
// Lane: retail stores the vptr literal 0x00649168, the table
// include/gfl2/heap/GflHeapBase.h records, where C++ stores a _ZTV reference
// whose bytes sit in the raw data tail with no scatter region; ~GflHeapBase is
// that header's first virtual, so any C++ definition is the class's key function
// and drags _ZTVN4gfl24heap11GflHeapBaseE into this TU on top of that.
extern "C"
{
__asm void _ZN4gfl24heap11GflHeapBaseD0Ev()
{
    DCD 0xe59f1004
    DCD 0xe5801000
    DCD 0xeafe848c
    DCD 0x00649168
}
}
