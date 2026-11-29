// gfl2::heap::GflHeapBaseLower::AllocateMemory @ 0x00360640 (retail span
// 0x00360640..0x00360658, 24 bytes).
// Forwards an allocation to the wrapped heap at +0x1c, slot 24, negating a positive
// alignment first to match the wrapped heap's sign convention.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower14AllocateMemoryEji
//
// Embedded asm: the alignment is adjusted in place with a conditional `rsbgt` and the
// call is a bare `bx` through slot 24, with no frame and no saved registers.
//
// C++: void* GflHeapBaseLower::AllocateMemory(u32 size, s32 alignment)
// { if (alignment > 0) alignment = -alignment;
//   return pInner->AllocateMemory(size, alignment); }
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower14AllocateMemoryEji()
{
    ldr r0, [r0, #0x1c]
    cmp r2, #0
    rsbgt r2, r2, #0
    ldr r3, [r0]
    ldr r3, [r3, #0x60]
    bx r3
}
}
