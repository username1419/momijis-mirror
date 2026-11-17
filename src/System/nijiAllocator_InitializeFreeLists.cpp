// System::nijiAllocator::InitializeFreeLists @ 0x003f6b1c (364-byte retail span,
// 0x003f6b1c..0x003f6c88; the compiled section is 360 bytes of code plus the
// 4-byte pool word holding 0x00670184).
// Builds both free-list groups at System::g_nijiFreeLists. Per group it
// allocates two gfl2::util::BitArray objects on the caller's heap and initialises
// them (bit counts 0x800/0xc00 for group 0, 0x1000/0xc00 for group 1), allocates
// the two 0x800-byte maps and fills both with -1 (an empty free list is 256 x
// {offset, size}).
//
// Image symbol: _ZN6System13nijiAllocator19InitializeFreeListsEPN4gfl24heap11CtrHeapBaseE
//
// Lane: asm. Retail's four fill loops store through a single cursor register that
// it copies into a scratch register each iteration (`mov r6,r1; stmia
// r6,{r3,r12}` then `add r1,r1,#8`), and the second group reads the same two -1
// temporaries out of different registers, so each iteration is six instructions
// where the C++ loop armcc builds from `pMap[i] = -1` is shorter and the section
// cannot fill the 360-byte code span. The four allocation sequences differ too:
// group 0's two calls carry their `movne`-conditional initialise, group 1's carry
// a `cmp r0,#0; nop; beq` pair instead.
//
// C++ equivalent:
//   NijiFreeList* pList = System::g_nijiFreeLists;              // 0x00670184
//   pList[0].pAllocBits = new (pHeap) BitArray; -> Initialize(0x800, pHeap);
//   pList[0].pFreeBits  = new (pHeap) BitArray; -> Initialize(0xc00, pHeap);
//   pList[0].pAllocMap  = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   pList[0].pFreeMap   = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   <fill both maps with -1>
//   pList[1].pAllocBits = new (pHeap) BitArray; -> Initialize(0x1000, pHeap);
//   pList[1].pFreeBits  = new (pHeap) BitArray; -> Initialize(0xc00, pHeap);
//   pList[1].pAllocMap  = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   pList[1].pFreeMap   = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   <fill both maps with -1>
//   NijiFreeList* pList = g_nijiFreeLists;                      // 0x00670184
//   pList[0].pAllocBits = new (pHeap) BitArray; -> Initialize(0x800, pHeap);
//   pList[0].pFreeBits  = new (pHeap) BitArray; -> Initialize(0xc00, pHeap);
//   pList[0].pAllocMap  = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   pList[0].pFreeMap   = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   <fill both maps with -1>
//   pList[1].pAllocBits = new (pHeap) BitArray; -> Initialize(0x1000, pHeap);
//   pList[1].pFreeBits  = new (pHeap) BitArray; -> Initialize(0xc00, pHeap);
//   pList[1].pAllocMap  = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   pList[1].pFreeMap   = GflHeapAllocMemoryBlock(pHeap, 0x800);
//   <fill both maps with -1>
#include <System/NijiFreeList.h>
#include <System/nijiAllocator.h>

namespace System
{
__asm void nijiAllocator::InitializeFreeLists(gfl2::heap::CtrHeapBase* pHeapBase)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24util8BitArray10InitializeEjPNS_4heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    stmdb sp!,{r4,r5,r6,lr}
    mov r4,r0
    mov r1,r0
    mov r0,#0x14
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0,#0x0
    movne r1,#0x800
    movne r2,r4
    blne _ZN4gfl24util8BitArray10InitializeEjPNS_4heap11CtrHeapBaseE
    ldr r5,=0x00670184
    mov r1,r4
    str r0,[r5,#0x0]
    mov r0,#0x14
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0,#0x0
    movne r1,#0xc00
    movne r2,r4
    blne _ZN4gfl24util8BitArray10InitializeEjPNS_4heap11CtrHeapBaseE
    str r0,[r5,#0x4]
    mov r1,#0x800
    mov r0,r4
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0,[r5,#0x8]
    mov r1,#0x800
    mov r0,r4
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0,[r5,#0xc]
    ldr r1,[r5,#0x8]
    mov r2,#0x100
L_003f6b90
    mvn r3,#0x0
    mov r6,r1
    mov r12,r3
    stmia r6,{r3,r12}
    subs r2,r2,#0x1
    add r1,r1,#0x8
    bne L_003f6b90
    mov r1,#0x100
L_003f6bb0
    mvn r2,#0x0
    mov r12,r0
    mov r3,r2
    subs r1,r1,#0x1
    add r0,r0,#0x8
    strd r2,[r12]
    bne L_003f6bb0
    mov r1,r4
    mov r0,#0x14
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0,#0x0
    nop
    beq L_003f6bf0
    mov r1,#0x1000
    mov r2,r4
    bl _ZN4gfl24util8BitArray10InitializeEjPNS_4heap11CtrHeapBaseE
L_003f6bf0
    str r0,[r5,#0x10]
    mov r1,r4
    mov r0,#0x14
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0,#0x0
    nop
    beq L_003f6c18
    mov r1,#0xc00
    mov r2,r4
    bl _ZN4gfl24util8BitArray10InitializeEjPNS_4heap11CtrHeapBaseE
L_003f6c18
    str r0,[r5,#0x14]
    mov r1,#0x800
    mov r0,r4
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0,[r5,#0x18]
    mov r1,#0x800
    mov r0,r4
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0,[r5,#0x1c]
    ldr r1,[r5,#0x18]
    mov r2,#0x100
L_003f6c44
    mvn r3,#0x0
    mov r4,r1
    mov r12,r3
    stmia r4,{r3,r12}
    subs r2,r2,#0x1
    add r1,r1,#0x8
    bne L_003f6c44
    mov r1,#0x100
L_003f6c64
    mov r3,r0
    mvn r2,#0x0
    mov r12,r2
    stmia r3,{r2,r12}
    subs r1,r1,#0x1
    add r0,r0,#0x8
    bne L_003f6c64
    ldmia sp!,{r4,r5,r6,pc}
}
} // namespace System
