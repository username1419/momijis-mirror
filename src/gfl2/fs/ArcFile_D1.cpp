// gfl2::fs::ArcFile complete-object destructor @ 0x0034b1e0 (208-byte retail
// span, 0x0034b1e0..0x0034b2b0, one literal-pool word).
//
// Merges the two default Results, releases the entry-name array (+0x18), the
// entry-table buffer (+0x14) and the accessor (+0x10), destroys the embedded
// Result and chains to FileBase's destructor.
//
// Image symbol: _ZN4gfl22fs7ArcFileD1Ev
//
// Lane: asm. The vptr is the fixed literal 0x006487b8 with no relocatable
// _ZTV, the two Result temporaries are merged word by word, and a C++
// destructor would emit the D0/D2 forms with it.
//
// C++ equivalent:
//   ArcFile::~ArcFile()
//   {
//       Result a;
//       Result b;
//       if (pNameArray != NULL) { delete[] pNameArray; pNameArray = NULL; }
//       if (pEntryTable != NULL) { GflHeapFreeMemoryBlock(pEntryTable); pEntryTable = NULL; }
//       if (pAccessor != NULL) { delete pAccessor; pAccessor = NULL; }
//       result.~Result();          // func_0034b72c
//       FileBase::~FileBase(this);
//   }

extern "C"
{
__asm void _ZN4gfl22fs7ArcFileD1Ev()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT _ZdaPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0034b72c
    IMPORT _ZN4gfl22fs8FileBaseD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #188]
    sub sp, sp, #16
    str r0, [r4]
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [sp, #8]
    ldr r2, [sp]
    ldr r0, [sp, #12]
    add r5, sp, #8
    orr r1, r1, r2
    str r1, [sp]
    ldr r1, [sp, #4]
    mov r6, #0
    orr r0, r0, r1
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    cmp r0, #0
    beq L_0034b240
    bl _ZdaPv
    str r6, [r4, #24]
L_0034b240
    ldr r0, [r4, #20]
    cmp r0, #0
    beq L_0034b254
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #20]
L_0034b254
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_0034b270
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #16]
L_0034b270
    mov r1, r4
    mov r0, r5
    bl func_0034b72c
    ldr r1, [sp, #8]
    ldr r2, [sp]
    ldr r0, [sp, #12]
    orr r1, r1, r2
    str r1, [sp]
    ldr r1, [sp, #4]
    orr r0, r0, r1
    str r0, [sp, #4]
    mov r0, r4
    bl _ZN4gfl22fs8FileBaseD1Ev
    add sp, sp, #16
    pop {r4, r5, r6, pc}
    DCD 0x006487b8
}
}
