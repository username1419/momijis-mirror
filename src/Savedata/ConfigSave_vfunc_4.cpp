// Savedata::ConfigSave::vfunc_4 @ 0x0044bb14 (retail span 0x0044bb14..0x0044bb98, 132 bytes).
// Vtable slot +0x10, reset the 4-byte config word to defaults: clears the payload through the
// object's own payload pointer and size slots, sets the low nibble to 1, writes the language id
// from func_003ffd14 into bits 4..7 and sets the 0x20000 region flag.
//
// Image symbol: _ZN8Savedata10ConfigSave7vfunc_4Ev
//
// Embedded asm: the two interface slots are fetched and called by hand while +0x4 is re-read
// and rebuilt three times, a load/store schedule armcc does not keep for the same field update.

extern "C"
{
// C++ shape: memclr(pPayload, nSize); word = (word & ~0xf) | 1;
//             word = (word & ~0xf0) | (language() << 4); word = (word & 0x3ffff) | 0x20000;
__asm void _ZN8Savedata10ConfigSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr
    IMPORT func_003ffbd0
    IMPORT func_003ffd14
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    mov r5, r0
    ldr r0, [r4]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
    mov r1, r0
    mov r0, r5
    bl __aeabi_memclr
    ldr r0, [r4, #4]
    bic r0, r0, #15
    orr r0, r0, #1
    str r0, [r4, #4]
    bl func_003ffbd0
    mov r1, #0
    bl func_003ffd14
    ldr r1, [r4, #4]
    mov r2, #240
    and r0, r2, r0, lsl #4
    bic r1, r1, #240
    orr r0, r0, r1
    bic r0, r0, #65536
    bic r0, r0, #65280
    lsl r0, r0, #14
    lsr r0, r0, #14
    orr r0, r0, #131072
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}
}
}
