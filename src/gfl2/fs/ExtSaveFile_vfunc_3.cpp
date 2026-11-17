// gfl2::fs::ExtSaveFile slot 3: Close() -- flushes a pending write and
// closes the CTR file handle at +0xc.
//
// C++ equivalent:
//   void gfl2::fs::ExtSaveFile::Close()
//   {
//     if (this->dirty) this->Flush();
//     if (this->hFile) { CloseFile(this->hFile & ~1); this->hFile = 0; }
//     this->field_0x20 = 0;
//   }
//
// Retail span 0x00343a20..0x00343a80 (96 bytes).
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFile7vfunc_3Ev()
{
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    IMPORT func_0016cf78
    IMPORT func_003434f8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #45]
    mov r5, #0
    cmp r0, #0
    beq L_00343a54
    add r0, r4, #12
    bl func_0016cf78
    str r0, [r4, #40]
    add r0, r4, #40
    bl func_003434f8
    strb r0, [r4, #44]
    strb r5, [r4, #45]
L_00343a54
    ldr r0, [r4, #12]
    bics r1, r0, #1
    beq L_00343a78
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r5, [r4, #12]
L_00343a78
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}
}
}
