// gfl2::fs::ver6::ArcFileAccessor::vfunc_2 @ 0x0034a318 (retail span
// 0x0034a318..0x0034a368, 80 bytes).
// Binds the accessor to a mapped archive image: records the image pointer, then
// derives the name table, the entry table and the data pointer from the three
// ver6 helpers.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor10InitializeEPv
//
// Lane: asm, register allocation. Two spellings (inline `+ 0x24`, and a named
// header-size temp with a store through a pointer to the slot) both compile to 68
// bytes: armcc folds the header offset into `add r5,r1,#36` and merges the store
// with the call argument into one pre-indexed `str r5,[r0,#8]!`. Retail spends 80
// bytes: it copies the image to r5 first (`mov r5,r1`), materialises the offset
// in r0 (`mov r0,#36` / `add r5,r5,r0`) and keeps `add r0,r4,#8` separate from the
// store.
//
// C++ equivalent:
//   pImage = image;
//   pNameTable = image + 0x24;
//   nameLength = func_004b3b54(&pNameTable);
//   pEntries = pNameTable + func_0034a438(nameLength);
//   pData = pEntries + func_0034a41c(func_004b3b30(&pEntries), nameLength);
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor10InitializeEPv()
{
    IMPORT func_004b3b54
    IMPORT func_0034a438
    IMPORT func_004b3b30
    IMPORT func_0034a41c
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    str r1, [r0, #4]
    mov r0, #36
    add r5, r5, r0
    add r0, r4, #8
    str r5, [r4, #8]
    bl func_004b3b54
    mov r6, r0
    bl func_0034a438
    add r5, r5, r0
    add r0, r4, #12
    str r5, [r4, #12]
    bl func_004b3b30
    mov r1, r6
    bl func_0034a41c
    add r0, r0, r5
    str r0, [r4, #16]
    pop {r4, r5, r6, pc}
}
}
