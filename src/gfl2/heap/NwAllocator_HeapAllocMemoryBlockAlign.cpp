// gfl2::heap::NwAllocator vtable 0x006491d8 slot 2. Layout: vptr 0x0,
// nn::fnd heap 0x4, bool negateAlignment 0x8.
// When negateAlignment is set the alignment is passed negated.
//
// C++ equivalent:
//   void* NwAllocator::HeapAllocMemoryBlockAlign(u32 size, s32 alignment)
//   {
//     if (this->negateAlignment) return GflHeapAllocMemoryBlockAlign(this->heap, size, -alignment);
//     return GflHeapAllocMemoryBlockAlign(this->heap, size, alignment);
//   }
//
// Retail span 0x003605fc..0x0036061c (32 bytes). The 0xe320f000 word is
// armasm's `nop`.
extern "C"
{
__asm void _ZN4gfl24heap11NwAllocator25HeapAllocMemoryBlockAlignEji()
{
    IMPORT _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    ldrb r3, [r0, #8]
    ldr r0, [r0, #4]
    cmp r3, #0
    beq L_00360614
    rsb r2, r2, #0
    b _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
L_00360614
    nop
    b _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
}
}
