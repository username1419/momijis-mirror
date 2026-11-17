// gflnet2::ndm::NdmManager deleting destructor: same teardown as the
// complete-object destructor, then operator delete (0x00301810).
//
// Retail span 0x004099a0..0x00409a10 (112 bytes, incl. two literal-pool words).
extern "C"
{
__asm void _ZN7gflnet23ndm10NdmManagerD0Ev()
{
    IMPORT func_00409888
    IMPORT func_0017a25c
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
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
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
