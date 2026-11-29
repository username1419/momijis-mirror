// gfl2::heap::GflHeapBaseLower::doSomethingInCriticalSection @ 0x0036070c (retail span
// 0x0036070c..0x0036071c, 16 bytes).
//
// vtable slot 0x0c: forwards to slot 0x0c of the wrapped heap at +0x1c, the
// doSomethingInCriticalSection slot of gfl2::heap::CTRExpHeap, without reading or
// writing any state of its own.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower28doSomethingInCriticalSectionEv
//
// Lane: asm. The wrapped heap is only forward-declared in
// include/gfl2/heap/GflHeapBaseLower.h (`CTRExpHeap* m_unk1c`) and
// include/gfl2/heap/CtrExpHeap.h models no doSomethingInCriticalSection slot, so the virtual call has no
// declaration to reach; the body is a `ldr r1, [r1, #0xc]; bx r1` tail dispatch
// whose slot index 0x0c exists only in the pointee's table.
//
// C++ equivalent:
//   void GflHeapBaseLower::doSomethingInCriticalSection()
//   {
//       m_unk1c->doSomethingInCriticalSection();   // wrapped heap, its vtable slot 0x0c
//   }
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLower28doSomethingInCriticalSectionEv()
{
    ldr r0, [r0, #0x1c]
    ldr r1, [r0]
    ldr r1, [r1, #0x0c]
    bx r1
}
}
