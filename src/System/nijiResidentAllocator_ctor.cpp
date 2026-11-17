// System::nijiResidentAllocator::nijiResidentAllocator @ 0x003f8a7c (0xac bytes:
// 160 of code + the 3-word pool at 0x003f8b1c = 0x0064b928, 0x003f8b20 =
// 0x0064b9ac, 0x003f8b24 = 0x00670184).
//
// Runs the GLHeapAllocator base constructor, then publishes the nijiAllocator
// vptr, stores the two mode bytes (+0x28/+0x29) and either initialises the
// descriptor from InitializeVram (mode != 0, the resident VRAM layout) or, for
// mode 0, fills it from the *first* free-list group with the plain 0x100000 /
// 0x180000 sizes. Finally publishes its own vptr and clears +0x2c.
//
// FUNCTIONAL lane: retail's body is nijiAllocator's constructor inlined (it
// calls GLHeapAllocator's base constructor directly and never nijiAllocator's
// C1), so the C++ spelling below - which chains to nijiAllocator's out-of-line
// constructor - emits a call instead and cannot match. Both vptrs resolve
// (`_ZTVN6System13nijiAllocatorE` 0x0064b920, `_ZTVN6System21nijiResidentAllocatorE`
// 0x0064b9a4). The exact-lane body is kept below, commented out.
#include <System/nijiResidentAllocator.h>

// Exact (asm) port, kept for reference:
//
// namespace System
// {
// __asm nijiResidentAllocator::nijiResidentAllocator(gfl2::heap::CtrHeapBase * pHeapBase, int vramControlType,
//                                                   u8 vramMallocMode)
// {
//     IMPORT _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE
//     IMPORT _ZN6System21nijiResidentAllocator14InitializeVramEPNS_11NijiMemHeapE
//     IMPORT nngxGetVramStartAddr
//     stmdb sp!,{r4,r5,r6,r7,r8,lr}
//     mov r6,r3
//     mov r5,r2
//     bl _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE
//     mov r4,r0
//     ldr r0,=0x0064b928
//     strb r5,[r4,#0x28]
//     cmp r5,#0x0
//     str r0,[r4,#0x0]
//     mov r7,#0x0
//     strb r6,[r4,#0x29]
//     beq L_003f8ac8
//     add r0,r4,#0x8
//     bl _ZN6System21nijiResidentAllocator14InitializeVramEPNS_11NijiMemHeapE
// L_003f8ab4
//     ldr r0,=0x0064b9ac
//     str r0,[r4,#0x0]
//     mov r0,r4
//     str r7,[r4,#0x2c]
//     ldmia sp!,{r4,r5,r6,r7,r8,pc}
// L_003f8ac8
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
//     b L_003f8ab4
// }
// } // namespace System

namespace System
{
nijiResidentAllocator::nijiResidentAllocator(gfl2::heap::CtrHeapBase* pHeapBase, int vramControlType, u8 vramMallocMode)
    : nijiAllocator(pHeapBase, vramControlType, vramMallocMode)
{
    m_field2C = 0;
}
} // namespace System
