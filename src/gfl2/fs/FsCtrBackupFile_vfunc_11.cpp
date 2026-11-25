// gfl2::fs::FsCtrBackupFile::vfunc_11 @ 0x004b2d50 (retail span 0x004b2d50..0x004b2da4, 84 bytes;
// vtable slot 11).
// Reports whether the file is open and its open mode at +0x24 is 1 or 2, that is, write or
// read-write: it calls the slot's open test first and returns false when the file is closed.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile11IsWriteModeEv
//
// Embedded asm: the open test goes through a raw vtable slot followed by a chain of conditional
// flag tests, and the class vtable pins the address.

extern "C"
{
// C++ shape: return false when the file is closed, otherwise report whether +0x24 is 1 or 2.
__asm void _ZN4gfl22fs15FsCtrBackupFile11IsWriteModeEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldrbne r0, [r4, #36]
    cmpne r0, #0
    beq L_004b2da0
    cmp r0, #1
    cmpne r0, #2
    moveq r0, #1
    beq L_004b2da0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_004b2da0
    pop {r4, pc}
}
}
