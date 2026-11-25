// gfl2::heap::GflHeapBaseLower::vfunc_2 @ 0x00360698 (retail span
// 0x00360698..0x003606a8, 16 bytes).
// vtable slot 2 of gfl2::heap::GflHeapBaseLower (0x006491f0), the wrapped heap's
// resize slot. The lower half of a heap pair holds no state of its own, so the
// slot loads the heap it wraps from +0x1c and tail-jumps into the same slot of
// that heap's table, leaving the caller's argument registers untouched.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower7vfunc_2EPvi
//
// Lane: asm. Retail dispatches through r3 (`ldr r3,[r0]`, `ldr r3,[r3,#8]`,
// `bx r3`); armcc 4.1 compiles the same forwarding body
// (`CtrHeapBase* pWrappedHeap = m_unk1c; pWrappedHeap->vfunc_2();`) to r1
// (`ldr r1,[r0]`, `ldr r1,[r1,#8]`, `bx r1`). Length and control flow match,
// only the scratch register differs, so the section can never be byte-identical
// (the register-allocation class of notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower7vfunc_2EPvi()
{
    ldr r0, [r0, #0x1c]
    ldr r3, [r0]
    ldr r3, [r3, #0x08]
    bx r3
}
}
