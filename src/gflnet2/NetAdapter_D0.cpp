// gflnet2::NetAdapter deleting destructor: re-point the vptr, then tail-call
// operator delete (0x00301810 = _ZdlPv).
//
// C++ equivalent:
//   gflnet2::NetAdapter::~NetAdapter() {}          // then operator delete(this)
//
// Retail span 0x00407354..0x00407364 (16 bytes, incl. the literal-pool word).
extern "C"
{
__asm void _ZN7gflnet210NetAdapterD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, =0x0064bc00
    str r1, [r0]
    b _ZdlPv
}
}
