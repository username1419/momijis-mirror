// System::nijiAllocator::nijiAllocator @ 0x003f7194 (0x98 bytes: 144 of code +
// the 2-word pool at 0x003f7224 = 0x0064b928 and 0x003f7228 = 0x00670184).
//
// Runs the GLHeapAllocator base constructor, publishes the nijiAllocator vptr,
// stores the two mode bytes (+0x28/+0x29) and either initialises the descriptor
// through nijiResidentAllocator::InitializeVram (mode != 0) or, for mode 0,
// fills it from the *first* free-list group with the plain 0x100000 / 0x180000
// sizes.
//
// FUNCTIONAL lane: `_ZTVN6System13nijiAllocatorE` is exported from the raw tail
// at 0x0064b920, so the vptr store resolves; the compiled body (148 of 152
// bytes) differs in armcc's store scheduling and in armcc placing the epilogue
// after the `if` arm where retail places it after the `if` and jumps back from
// `else`. The exact-lane body is kept below, commented out.
#include <nngx/nngx.h>
#include <System/nijiAllocator.h>
#include <System/nijiResidentAllocator.h>
#include <System/NijiFreeList.h>

// Exact (asm) port, kept for reference:
//
// namespace System
// {
// __asm nijiAllocator::nijiAllocator(gfl2::heap::CtrHeapBase * pHeapBase, int vramControlType, u8 vramMallocMode)
// {
//     IMPORT _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE
//     IMPORT _ZN6System21nijiResidentAllocator14InitializeVramEPNS_11NijiMemHeapE
//     IMPORT nngxGetVramStartAddr
//     stmdb sp!,{r4,r5,r6,lr}
//     mov r5,r2
//     mov r6,r3
//     bl _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE
//     ldr r1,=0x0064b928
//     strb r5,[r0,#0x28]
//     cmp r5,#0x0
//     str r1,[r0,#0x0]
//     mov r4,r0
//     strb r6,[r0,#0x29]
//     beq L_003f71d0
//     add r0,r4,#0x8
//     bl _ZN6System21nijiResidentAllocator14InitializeVramEPNS_11NijiMemHeapE
// L_003f71c8
//     mov r0,r4
//     ldmia sp!,{r4,r5,r6,pc}
// L_003f71d0
//     mov r0,#0x20000
//     bl nngxGetVramStartAddr
//     str r0,[r4,#0x8]
//     mov r0,#0x30000
//     bl nngxGetVramStartAddr
//     mov r1,r0
//     ldr r0,=0x00670184
//     str r1,[r4,#0xc]
//     ldr r1,[r0,#0x0]
//     str r1,[r4,#0x18]
//     ldr r1,[r0,#0x4]
//     str r1,[r4,#0x1c]
//     mov r1,#0x100000
//     str r1,[r4,#0x10]
//     mov r1,#0x180000
//     str r1,[r4,#0x14]
//     ldr r1,[r0,#0x8]
//     str r1,[r4,#0x20]
//     ldr r0,[r0,#0xc]
//     str r0,[r4,#0x24]
//     b L_003f71c8
// }
// } // namespace System

namespace System
{
nijiAllocator::nijiAllocator(gfl2::heap::CtrHeapBase* pHeapBase, int vramControlType, u8 vramMallocMode)
    : GLHeapAllocator(pHeapBase)
{
    m_memHeap.bVramControlType = vramControlType;
    m_memHeap.bVramMallocMode = vramMallocMode;

    if (vramControlType != 0)
    {
        nijiResidentAllocator::InitializeVram(&m_memHeap);
    }
    else
    {
        m_memHeap.dwVramTop = nngxGetVramStartAddr(0x20000);
        m_memHeap.dwVramBottom = nngxGetVramStartAddr(0x30000);
        m_memHeap.pAllocBits = g_nijiFreeLists[0].pAllocBits;
        m_memHeap.pFreeBits = g_nijiFreeLists[0].pFreeBits;
        m_memHeap.dwTopSize = 0x100000;
        m_memHeap.dwBottomSize = 0x180000;
        m_memHeap.pAllocMap = g_nijiFreeLists[0].pAllocMap;
        m_memHeap.pFreeMap = g_nijiFreeLists[0].pFreeMap;
    }
}
} // namespace System
