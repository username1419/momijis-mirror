// gflnet2::dev::IrAdapter::vfunc_15 @ 0x0040972c (retail span
// 0x0040972c..0x00409734, 8 bytes).
// Reports the IR stack's running flag, the signed byte at +0x64 that the
// start/stop slots set. Callers poll it to know whether a transfer is in flight.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter8vfunc_15Ev
//
// Lane: asm, register allocation. Retail returns the raw signed byte with
// `ldrsb r0, [r0, #100]`; the header declares `virtual bool vfunc_15()`, so a C++
// body normalises the result to `ldrb/cmp/movne` and the section grows from 8 to
// 16 bytes. The return type cannot be narrowed without editing the header.
//
// C++ equivalent:
//   bool IrAdapter::vfunc_15() { return *(s8*)((u8*)this + 0x64); }

extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter8vfunc_15Ev()
{
    ldrsb r0, [r0, #100]
    bx lr
}
}
