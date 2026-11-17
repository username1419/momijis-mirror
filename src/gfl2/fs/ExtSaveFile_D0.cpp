// gfl2::fs::ExtSaveFile deleting destructor @ 0x00343b6c (156-byte retail
// span, 0x00343b6c..0x00343c08).
//
// Runs the complete-object release and then hands the object to operator delete:
// the pending ext-save writeback at +0x2c goes out first, then the tagged CTR
// handles at +0xc are closed through CloseFile with the `& ~1` tag stripped and
// +0x20 zeroed. The second close re-reads the word the first pass cleared, so it
// is dead.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFileD0Ev
//
// C++ equivalent: the ~ExtSaveFile() body of 0x00343c08, then operator delete.
//
// Lane: retail stores the vptr literal 0x00648518 (the table 0x00648510 in
// include/gfl2/fs/ExtSaveFile.h, plus 8) where C++ stores a _ZTV reference whose
// bytes sit in the raw data tail with no scatter region; the span also ends in
// `b _ZdlPv`, which no C++ destructor body contains, and ~ExtSaveFile is that
// header's first virtual, so an out-of-line definition is its key function.
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFileD0Ev()
{
    IMPORT _ZdlPv
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    IMPORT func_0016cf78
    IMPORT func_003434f8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #136]
    mov r6, #0
    str r0, [r4]
    ldrb r0, [r4, #45]
    cmp r0, #0
    beq L_00343ba8
    add r0, r4, #12
    bl func_0016cf78
    str r0, [r4, #40]
    add r0, r4, #40
    bl func_003434f8
    strb r0, [r4, #44]
    strb r6, [r4, #45]
L_00343ba8
    ldr r0, [r4, #12]
    bics r1, r0, #1
    beq L_00343bcc
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r4, #12]
L_00343bcc
    str r6, [r4, #32]
    ldr r0, [r4, #12]
    add r5, r4, #12
    bics r1, r0, #1
    beq L_00343bf8
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r5]
    bic r0, r0, #1
    bl func_0016a9d4
    str r6, [r5]
L_00343bf8
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00648518
}
}
