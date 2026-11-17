// gfl2::util::GLHeapAllocator::GLHeapAllocator @ 0x00363b74 (retail span
// 0x00363b74..0x00363b88, 20 bytes; 16 bytes of code plus the vptr literal
// 0x0064933c, vtable 0x00649334 + 8)
// Holds the heap the allocator answers its six IGLAllocator slots from: retail
// stores it at +0x4 and then puts the GLHeapAllocator vtable on the object.
//
// Image symbol: _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE
//
// Lane: vptr literal. Retail stores the vtable pointer 0x0064933c from the
// literal pool where C++ can only store `_ZTVN4gfl24util15GLHeapAllocatorE + 8`,
// and the group at 0x00649334 has no row in data/extra_labels.csv, so that
// reference has no place in the image (notes/asm_to_cpp.md). The C++ shape would
// be:
//   GLHeapAllocator::GLHeapAllocator(heap::CtrHeapBase* pHeapBase)
//       : heapBase(pHeapBase) {}
#include <gfl2/util/GLHeapAllocator.h>

namespace gfl2
{
namespace util
{
__asm GLHeapAllocator::GLHeapAllocator(heap::CtrHeapBase * pHeapBase)
{
    ldr r2,=0x0064933c
    str r1,[r0,#0x4]
    str r2,[r0,#0x0]
    bx lr
}
} // namespace util
} // namespace gfl2
