// gfl2::fs::FsCtrBackupFile::vfunc_10 @ 0x004b2ca0 (retail span 0x004b2ca0..
// 0x004b2cfc, 92 bytes).
// Reports whether the backup file was opened for reading: it first asks the
// device whether the file is open at all, then maps the stored open mode at
// +0x24 (0 read, 1 and 2 write) onto the answer. Any other mode falls into the
// compiled-out sanity check and reports false. Ghidra names the slot
// IsReadMode.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile10IsReadModeEv
//
// Lane: asm. The unknown-mode arm is armcc's four-zero-argument assert stub
// followed by the `mov r0,r0` interworking barrier, which no source form emits
// once GFLassertStop is compiled out (notes/asm_to_cpp.md, "What blocks the
// rest").
extern "C"
{
__asm void _ZN4gfl22fs15FsCtrBackupFile10IsReadModeEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_004b2cf8
    ldrb r0, [r4, #36]
    cmp r0, #0
    moveq r0, #1
    beq L_004b2cf8
    cmp r0, #1
    cmpne r0, #2
    moveq r0, #0
    beq L_004b2cf8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_004b2cf8
    pop {r4, pc}
}
}
