// gfl2::fs::CtrRomDevice::vfunc_3 @ 0x00344524 (356-byte retail span,
// 0x00344524..0x00344688).
// Close: returns a default gfl2::fs::Result unless the device is open (+0x4).
// An open device first releases the ROM-read handle (+0x8), the read buffer
// (+0x10) and the extent record (+0x24), clearing the extent fields, the open
// byte and the three buffer pointers; a failing nn::fs release is reported
// through nn::err::CTR::ThrowFatalErrAll before the close proceeds.
//
// Image symbol: _ZN4gfl22fs12CtrRomDevice7vfunc_3Ev
//
// Lane: asm. Every nn::err fail site is preceded by a zeroed argument-setup
// block closed by a `mov r0, r0` interworking pad (0xe1a00000 at 0x00344564,
// 0x003445ac and 0x003445fc), armcc drops them, and the two throw sites pass
// their own return address with `mov r1, pc`. Measured source form is 12 bytes
// short of the span.
extern "C"
{
// C++ shape: build a Result, and when the open byte is set release the handle
// and buffers, folding each nn::fs status into the result.
__asm void _ZN4gfl22fs12CtrRomDevice7vfunc_3Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_0016d03c
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT func_0034a654
    IMPORT func_0034a720
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZNK4gfl22fs6Result9IsSuccessEv
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r6, r0
    mov r4, r1
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldrb r0, [r4, #4]
    cmp r0, #0
    beq L_00344678
    bl func_0034a654
    cmp r0, #0
    beq L_003445b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    add r0, sp, #8
    bl func_0034a720
    ldr r2, [sp]
    ldrd r0, [sp, #8]
    orr r0, r0, r2
    str r0, [sp]
    ldr r0, [sp, #4]
    orr r0, r0, r1
    str r0, [sp, #4]
    mov r0, sp
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    bne L_003445b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003445b0
    ldr r0, [r4, #8]
    bl func_0016d03c
    mov r5, r0
    ands r0, r0, #-2147483648
    bpl L_0034461c
    and r0, r5, #261120
    lsr r0, r0, #10
    cmp r0, #17
    bne L_00344600
    lsl r0, r5, #22
    lsr r0, r0, #22
    cmp r0, #100
    blt L_00344600
    cmp r0, #179
    bgt L_00344600
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00344600
    mov r0, r5
    mov r1, pc
    lsrs r2, r5, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    ldr r0, [sp, #4]
    orr r0, r0, #16
    str r0, [sp, #4]
L_0034461c
    ldr r0, [r4, #36]
    mov r5, #0
    strb r5, [r4, #4]
    cmp r0, #0
    beq L_00344638
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #36]
L_00344638
    ldr r0, [r4, #16]
    str r5, [r4, #24]
    str r5, [r4, #28]
    strb r5, [r4, #32]
    cmp r0, #0
    str r5, [r4, #40]
    beq L_0034465c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #16]
L_0034465c
    ldr r0, [r4, #8]
    str r5, [r4, #20]
    cmp r0, #0
    beq L_00344674
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_00344674
    str r5, [r4, #12]
L_00344678
    ldrd r0, [sp]
    strd r0, [r6]
    add sp, sp, #16
    pop {r4, r5, r6, pc}
}
}
