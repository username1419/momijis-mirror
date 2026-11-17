// gfl2::fs::ArcFile::vfunc_2 @ 0x0034aec4 (retail span 0x0034aec4..0x0034af28, 100 bytes; vtable
// slot 2).
// Tears the archive view down: frees the name array at +0x18 with operator delete[], frees the entry
// table at +0x14 through gfl2::heap::GflHeapFreeMemoryBlock, releases the accessor at +0x10 through
// its virtual slot 1, then tail-calls the shared Result finish helper at 0x0034b72c.
//
// Image symbol: _ZN4gfl22fs7ArcFile7vfunc_2Ev
//
// Embedded asm: the result is a hidden sret pointer in r0 while the object arrives in r1, and the
// finish helper is a `b` tail call.

extern "C"
{
// C++ shape: void ArcFile::vfunc_2(Result* pOut) releases the three members, then runs the Result
// finish helper with pOut and this.
__asm void _ZN4gfl22fs7ArcFile7vfunc_2Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0034b72c
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r1, #24]
    mov r4, r1
    mov r6, #0
    cmp r0, #0
    beq L_0034aee8
    bl _ZdaPv
    str r6, [r4, #24]
L_0034aee8
    ldr r0, [r4, #20]
    cmp r0, #0
    beq L_0034aefc
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #20]
L_0034aefc
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_0034af18
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #16]
L_0034af18
    mov r1, r4
    mov r0, r5
    pop {r4, r5, r6, lr}
    b func_0034b72c
}
}
