// gfl2::heap::GflHeapBase::GetFreeSize @ 0x0036045c (retail span
// 0x0036045c..0x00360464, 8 bytes).
// Vtable slot returning the constant 0.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase11GetFreeSizeEv
//
// Embedded asm: the retail bytes are carried as two DCD words (`mov r0,#0`, `bx lr`)
// so this TU needs no C++ virtual definition, which could emit _ZTVGflHeapBase.
//
// C++: u32 GflHeapBase::GetFreeSize() { return 0; }
extern "C"
{
__asm void _ZN4gfl24heap11GflHeapBase11GetFreeSizeEv()
{
    DCD 0xe3a00000
    DCD 0xe12fff1e
}
}
