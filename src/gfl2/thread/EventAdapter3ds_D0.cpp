// gfl2::thread::EventAdapter3ds::~EventAdapter3ds @ 0x003674b8 (retail span
// 0x003674b8..0x003674c8, 16 bytes): the deleting destructor republishes the
// vptr and frees the object with operator delete.
//
// Image symbol: _ZN4gfl26thread15EventAdapter3dsD0Ev
//
// Lane: deleting destructor. The vptr store is the fixed literal 0x00649578,
// which C++ replaces with `_ZTV` + 8, and `~EventAdapter3ds()` also emits the D1
// and D2 bodies, so the single pinned slot cannot be spelled in C++
// (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl26thread15EventAdapter3dsD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x00649578
}
}
