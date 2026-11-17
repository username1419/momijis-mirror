// System::nijiResidentAllocator::InitializeVram @ 0x003f6f24 (108-byte retail
// span, 0x003f6f24..0x003f6f90: 104 bytes of code plus the literal-pool word
// 0x00670184).
// Fills the heap descriptor both niji allocators embed at +0x08: the two VRAM bank
// bases (top = nngxGetVramStartAddr(0x20000) + 0x100000, bottom =
// nngxGetVramStartAddr(0x30000) + 0x180000), the fixed 0x200000/0x180000 sizes,
// and the free-list group 1 objects (0x00670184 + 0x10..0x1c). The resident
// allocator is the one that manages the second group.
//
// Image symbol: _ZN6System21nijiResidentAllocator14InitializeVramEPNS_11NijiMemHeapE
//
// Lane: asm, register allocation. armcc materialises the two sizes as
// `mov r1,#0x200000` / `mov r2,#0x180000` and merges the two stores into one
// `stm`, while retail builds them as `mov r1,#0x1000; mov r1,r1,lsl #9` and keeps
// the stores apart: 96 bytes instead of 104.
//
// C++ equivalent:
//   pHeap->dwVramTop    = nngxGetVramStartAddr(0x20000) + 0x100000;
//   pHeap->dwVramBottom = nngxGetVramStartAddr(0x30000) + 0x180000;
//   pHeap->pAllocBits   = g_nijiFreeLists[1].pAllocBits;
//   pHeap->pFreeBits    = g_nijiFreeLists[1].pFreeBits;
//   pHeap->dwTopSize    = 0x200000;
//   pHeap->dwBottomSize = 0x180000;
//   pHeap->pAllocMap    = g_nijiFreeLists[1].pAllocMap;
//   pHeap->pFreeMap     = g_nijiFreeLists[1].pFreeMap;
#include <System/NijiFreeList.h>
#include <System/nijiResidentAllocator.h>

namespace System
{
__asm void nijiResidentAllocator::InitializeVram(NijiMemHeap* pHeap)
{
    IMPORT nngxGetVramStartAddr
    stmdb sp!,{r4,lr}
    mov r4,r0
    mov r0,#0x20000
    bl nngxGetVramStartAddr
    add r0,r0,#0x100000
    str r0,[r4,#0x0]
    mov r0,#0x30000
    bl nngxGetVramStartAddr
    add r1,r0,#0x180000
    ldr r0,=0x00670184
    str r1,[r4,#0x4]
    ldr r1,[r0,#0x10]
    str r1,[r4,#0x10]
    ldr r1,[r0,#0x14]
    str r1,[r4,#0x14]
    mov r1,#0x1000
    mov r1,r1,lsl #0x9
    str r1,[r4,#0x8]
    mov r1,#0xc00
    mov r1,r1,lsl #0x9
    str r1,[r4,#0xc]
    ldr r1,[r0,#0x18]
    str r1,[r4,#0x18]
    ldr r0,[r0,#0x1c]
    str r0,[r4,#0x1c]
    ldmia sp!,{r4,pc}
}
} // namespace System
