// gfl2::fs::ver6::ArcFileAccessor::vfunc_4 @ 0x004b38c4 (retail span
// 0x004b38c4..0x004b390c, 72 bytes).
// Returns the length of one table entry as end minus start: the index is truncated
// to 16 bits and resolved through the table object at +0x8, then the table object
// at +0xc is asked twice for that entry, once for the offset and once for the end.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor11GetDataSizeEti
//
// Embedded asm: the three callees are still func_XXXXXXXX stubs, so the body runs
// against their pinned addresses with no C++ declaration to call.
//
// C++ shape: e = table8.GetEntry(idx); return tablec.GetEnd(e, sub) -
// tablec.GetOffset(e, sub).
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor11GetDataSizeEti()
{
    IMPORT func_004b3b3c
    IMPORT func_004b3a64
    IMPORT func_004b3ac8
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    uxth r1, r1
    mov r6, r2
    add r0, r0, #8
    bl func_004b3b3c
    mov r7, r0
    mov r1, r0
    mov r2, r6
    add r0, r4, #12
    bl func_004b3a64
    mov r5, r0
    mov r2, r6
    mov r1, r7
    add r0, r4, #12
    bl func_004b3ac8
    sub r0, r0, r5
    pop {r4, r5, r6, r7, r8, pc}
}
}
