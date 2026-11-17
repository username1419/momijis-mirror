// gflnet2::NetAdapter::~NetAdapter @ 0x00407364 (retail span
// 0x00407364..0x00407374, 16 bytes, the trailing word is the vtable pointer
// 0x0064bc00 = vtable + 8).
//
// Complete-object destructor: repoints the vptr and returns. The class holds no
// members of its own to release.
//
// Image symbol: _ZN7gflnet210NetAdapterD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064bc00 with no relocatable
// _ZTV reference, and that store is the whole body.
//
// C++: NetAdapter::~NetAdapter() { }
extern "C"
{
__asm void _ZN7gflnet210NetAdapterD1Ev()
{
    ldr r1, =0x0064bc00
    str r1, [r0]
    bx lr
}
}
