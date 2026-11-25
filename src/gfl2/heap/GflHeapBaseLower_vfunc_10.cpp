// gfl2::heap::GflHeapBaseLower vtable 0x006491f0 slot 10: forwards to the wrapped heap's vfunc_10.
//
// C++ equivalent (`inner` is the nn::fnd heap pointer at +0x1c):
//   u32 vfunc_10() { return inner->vfunc_10(); }
//
// Retail span 0x003606dc..+16 (16 bytes).
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower11GetFreeSizeEv()
{
    ldr r0, [r0, #0x1c]
    ldr r1, [r0]
    ldr r1, [r1, #0x28]
    bx r1
}
}
