// gfl2::heap::GflHeapBaseLower::GetReferenceCount @ 0x004b6c10 (retail span
// 0x004b6c10..0x004b6c20, 16 bytes).
//
// vtable slot 0x4c: hands the reference-count query straight to the wrapped heap at
// +0x1c, so the wrapper keeps no count of its own and the value reported is the
// inner heap's.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower17GetReferenceCountEv
//
// Lane: asm. The wrapped heap is only forward-declared in
// include/gfl2/heap/GflHeapBaseLower.h (`CTRExpHeap* m_unk1c`) and
// include/gfl2/heap/CtrExpHeap.h models no GetReferenceCount slot, so the virtual call has
// no declaration to reach; the body is in any case a `ldr r1, [r1, #0x4c]; bx r1`
// tail dispatch whose slot index 0x4c exists only in the pointee's table.
//
// C++ equivalent:
//   u32 GflHeapBaseLower::GetReferenceCount()
//   {
//       return m_unk1c->GetReferenceCount();   // wrapped heap, its vtable slot 0x4c
//   }
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower17GetReferenceCountEv()
{
    ldr r0, [r0, #0x1c]
    ldr r1, [r0]
    ldr r1, [r1, #0x4c]
    bx r1
}
}
