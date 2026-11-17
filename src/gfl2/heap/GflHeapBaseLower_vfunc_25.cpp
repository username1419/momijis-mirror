// gfl2::heap::GflHeapBaseLower vtable 0x006491f0 slot 25: forwards to the wrapped heap's Free.
//
// C++ equivalent (`inner` is the nn::fnd heap pointer at +0x1c):
//   void vfunc_25(void* p) { inner->Free(p); }
//
// Retail span 0x0036071c..+16 (16 bytes).
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower8vfunc_25EPv()
{
    ldr r0, [r0, #0x1c]
    ldr r2, [r0]
    ldr r2, [r2, #0x64]
    bx r2
}
}
