// gfl2::heap::GflHeapBaseLower vtable 0x006491f0 slot 9: forwards to the wrapped heap's vfunc_9.
//
// C++ equivalent (`inner` is the nn::fnd heap pointer at +0x1c):
//   void vfunc_9() { inner->vfunc_9(); }
//
// Retail span 0x00360688..+16 (16 bytes).
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower7GetSizeEv()
{
    ldr r0, [r0, #0x1c]
    ldr r1, [r0]
    ldr r1, [r1, #0x24]
    bx r1
}
}
