// gfl2::fs::CtrRomFileCore slot 2: Open(). Builds the CTR ROM path from
// the arc-file name through the CRO/romfs accessor at +0x4 and opens
// the file, returning a gfl2::fs::Result by value.
//
// C++ equivalent:
//   gfl2::fs::Result gfl2::fs::CtrRomFileCore::Open(const FileOpenReq &req)
//   {
//     gfl2::fs::Result r;
//     if (this->p4->vfunc_2() == 2) { /* archive path */ }
//     else { /* plain path: widen to wchar16 on the stack */ }
//     ... TryOpenFile / CloseFile ...
//     return r;
//   }
//
// Retail span 0x003464c8..0x00346600 (312 bytes).
extern "C"
{
__asm void _ZN4gfl22fs14CtrRomFileCore7vfunc_2Ev()
{
    IMPORT mbsinit
    IMPORT mbrlen
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    IMPORT mbrtowc
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #548
    mov r4, r1
    mov sl, r0
    mov r6, r2
    mov r5, r3
    add r0, sp, #528
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    cmp r0, #2
    beq L_00346520
    ldr r0, [sp, #528]
    orr r0, r0, #1048576
    str r0, [sp, #528]
L_0034650c
    add r2, sp, #528
    ldm r2, {r0, r1}
    strd r0, [sl]
    add sp, sp, #548
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_00346520
    cmp r5, #0
    beq L_00346554
    ldr r0, [sp, #532]
    mov r3, #0
    mov r2, r3
    orr r0, r0, #131072
    str r0, [sp, #532]
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_0034650c
L_00346554
    mov r9, #0
    mov r8, #1
    add r7, r4, #24
    mov r5, sp
    add r0, sp, #536
    str r9, [sp, #536]
    str r9, [sp, #540]
    blx mbsinit
    add fp, r8, #260
L_00346578
    add r2, sp, #536
    mov r1, fp
    mov r0, r6
    blx mbrlen
    movs r4, r0
    nop
    beq L_003465b8
    mov r2, r0
    add r3, sp, #536
    mov r1, r6
    mov r0, r5
    blx mbrtowc
    cmp r0, #0
    addne r5, r5, #2
    addne r6, r6, r4
    bne L_00346578
L_003465b8
    strh r9, [r5]
    str r9, [r7, #12]
    str r9, [r7, #16]
    str r9, [r7, #4]
    mov r1, sp
    mov r0, r7
    mov r2, r8
    str r9, [r7, #8]
    bl _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    ands r1, r0, #-2147483648
    nop
    bpl L_0034650c
    mov r1, pc
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    nop
    nop
    b L_0034650c
}
}
