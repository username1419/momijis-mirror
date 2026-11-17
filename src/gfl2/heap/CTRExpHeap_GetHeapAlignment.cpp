// gfl2::heap::CTRExpHeap::GetHeapAlignment @ 0x00360284 (retail span
// 0x00360284..0x0036028c, 8 bytes).
//
// Reports the alignment the heap can hand out, which is the fixed 4 this class
// answers with; the value is a constant, so nothing in the object is read.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap16GetHeapAlignmentEv
//
// Lane: asm. include/gfl2/heap/CtrExpHeap.h already defines GetHeapAlignment as
// an inline non-virtual s32 getter returning 4, and batch_34 also names
// CTRExpHeap, so that header stays untouched and this TU keeps the pinned body
// rather than becoming a second definition of the same symbol.
//
// C++ equivalent:
//   s32 CTRExpHeap::GetHeapAlignment()
//   {
//       return 4;
//   }
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap16GetHeapAlignmentEv()
{
    mov r0, #4
    bx lr
}
}
