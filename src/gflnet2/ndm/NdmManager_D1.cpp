// gflnet2::ndm::NdmManager::~NdmManager @ 0x00409a10 (retail span
// 0x00409a10..0x00409a7c, 108 bytes, incl. the two literal-pool words 0x0064bcc8 and
// 0x006a3994).
//
// Complete-object destructor: repoints the vptr to 0x0064bcc8, runs Finalize
// (func_00409888) and func_0017a25c when the open flag at +0xc is set, then clears the
// singleton back-pointer at 0x006a3994 after asserting that it was not already null.
//
// Image symbol: _ZN7gflnet23ndm10NdmManagerD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064bcc8, and the assert
// survives as a zeroed `mov r0..r2,#0` argument setup with no condition in front of
// it.
//
// C++ shape: repoint the vptr, Finalize when open, then assert and clear the singleton
// pointer.
extern "C"
{
__asm void _ZN7gflnet23ndm10NdmManagerD1Ev()
{
    IMPORT func_00409888
    IMPORT func_0017a25c
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064bcc8
    mov r5, #0
    str r0, [r4]
    ldrb r0, [r4, #12]
    cmp r0, #0
    beq |no_finalize|
    mov r0, r4
    bl func_00409888
    bl func_0017a25c
    and r0, r0, #0x80000000
    cmp r0, #0
    strbge r5, [r4, #12]
|no_finalize|
    ldr r6, =0x006a3994
    ldr r0, [r6]
    cmp r0, #0
    bne |clear_instance|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|clear_instance|
    mov r0, r4
    str r5, [r6]
    pop {r4, r5, r6, pc}
}
}
