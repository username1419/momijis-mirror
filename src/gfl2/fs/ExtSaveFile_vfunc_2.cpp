// gfl2::fs::ExtSaveFile::vfunc_2 @ 0x00343888 (retail span 0x00343888..0x00343944, 188 bytes;
// vtable slot 2).
// Open(pPath, mode): closes the file first when the slot's open test returns true, maps the gfl2
// open mode (0, 1, 2) to the CTR mode (1, 2, 0), clears the four buffer fields at +0x10 to +0x1c,
// opens through nn::fs::CTR::MPCore::detail::UserFileSystem::TryOpenFile into the handle at +0xc and
// records the outcome at +0x2c. On success it stores the mode at +0x24, sets +0x20 and returns
// true; otherwise it returns false.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFile7vfunc_2Ev
//
// Embedded asm: two arguments arrive in r1/r2 on top of `this`, and the mode mapping is a
// `cmp`/`moveq` chain whose unmatched case is a zero-register barrier.

extern "C"
{
// C++ shape: close any open file, map the mode to the CTR mode, clear the four fields, open the
// file and store the mode on success.
__asm void _ZN4gfl22fs11ExtSaveFile7vfunc_2Ev()
{
    IMPORT _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    IMPORT func_003434f8
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0]
    mov r6, r2
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_003438c0
    ldr r0, [r4]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
L_003438c0
    cmp r6, #0
    mov r5, #0
    moveq r5, #1
    beq L_003438f8
    cmp r6, #1
    moveq r5, #2
    beq L_003438f8
    cmp r6, #2
    bne L_003438f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003438f8
    mov r3, #0
    str r3, [r4, #24]
    str r3, [r4, #28]
    str r3, [r4, #16]
    mov r2, r5
    mov r1, r7
    add r0, r4, #12
    str r3, [r4, #20]
    bl _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    str r0, [r4, #40]
    add r0, r4, #40
    bl func_003434f8
    cmp r0, #0
    strb r0, [r4, #44]
    moveq r0, #1
    strbeq r6, [r4, #36]
    streq r0, [r4, #32]
    movne r0, #0
    pop {r4, r5, r6, r7, r8, pc}
}
}
