// gfl2::heap::GflHeapBaseLower::GetMaxAllocatableSize @ 0x003606ec (retail span
// 0x003606ec..0x003606fc, 16 bytes).
// Forwards to the wrapped heap at +0x1c, vtable slot 11 (offset 0x2c), as a tail
// call.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower21GetMaxAllocatableSizeEv
//
// Embedded asm: a bare `bx` through the wrapped heap's slot, reusing the incoming
// argument registers with no frame of its own.
//
// C++: u32 GflHeapBaseLower::GetMaxAllocatableSize() { return pInner->GetMaxAllocatableSize(); }
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower21GetMaxAllocatableSizeEv()
{
    ldr r0, [r0, #0x1c]
    ldr r1, [r0]
    ldr r1, [r1, #0x2c]
    bx r1
}
}
