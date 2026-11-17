// gfl2::qr::ctr::CTR_QREncoder::vfunc_4 @ 0x0034be44 (retail span
// 0x0034be44..0x0034c018, 476 bytes).
// Finishes an encode: it stops and destroys the worker thread, and once the
// source bitmap is marked ready it converts the scanlines into the padded
// 1:1:1 bitmap the QR core consumes and hands that to the completion object.
// A source that is not ready instead abandons the job through the completion
// object's second slot.
//
// Image symbol: _ZN4gfl22qr3ctr13CTR_QREncoder7vfunc_4Ev
//
// Lane: exact-lane failure after two source shapes (the full body, then the
// same body with the row pitch hoisted into one `paddedW * 3` local so the row
// address is a single mla). 452 and 456 bytes against retail's 476, first
// difference at +0x14, the beq displacement of the early return. What is
// unreachable: retail reads the four fields of this->pEncodeData through a
// copy chain, `ldr r5,[r8,#0xc]` then `mov r0,r5` + load + `mov rN,r0` four
// times over (0x0034beb0..0x0034bedc, 10 instructions); a C++ body using one
// local pointer for the same four fields emits the loads straight off that base
// in five instructions, so no expr  *(QREncodeDataView*)  shape reaches the
// copies. Two smaller mismatches sit on top: the adapter's ready flag loads as
// `ldrsb` in retail and `ldrb` from an `s8` member compared with zero, and the
// section has a `nop` at 0x0034be9c and one at 0x0034bfd0 where the C++ body
// keeps only the second.
extern "C"
{
__asm void _ZN4gfl22qr3ctr13CTR_QREncoder7vfunc_4Ev()
{
    IMPORT func_00367b24
    IMPORT func_00367acc
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    IMPORT __aeabi_memcpy
    IMPORT __aeabi_memset
    IMPORT func_0034c530
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r8, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq |ret|
    bl func_00367b24
    cmp r0, #0
    bne |ret|
    ldr r0, [r8, #20]
    bl func_00367acc
    ldr r0, [r8, #20]
    cmp r0, #0
    beq |l1|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r8, #20]
|l1|
    ldr r0, [r8, #16]
    ldrsb r0, [r0, #20]
    cmp r0, #0
    nop
    beq |l2|
    ldr r0, [r8, #28]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r5, [r8, #12]
    mov r0, r5
    ldr r0, [r0, #8]
    mov r6, r0
    mov r0, r5
    ldrh r0, [r0, #24]
    mov r4, r0
    mov r0, r5
    ldrh r0, [r0, #26]
    mov r9, r0
    sub r0, r4, #1
    sub r1, r9, #1
    mov r2, #0x80000000
    clz r0, r0
    clz r1, r1
    sub r0, r0, #1
    sub r1, r1, #1
    lsr r0, r2, r0
    lsr r1, r2, r1
    uxth r0, r0
    uxth sl, r1
    str r0, [sp, #8]
    mul r0, r0, sl
    mov r2, #128
    add r5, r0, r0, lsl #1
    ldr r0, [r8, #8]
    mov r1, r5
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    str r0, [sp, #12]
    ldr r0, [r8, #8]
    mov r2, #128
    mov r1, r5
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    str r0, [sp, #4]
    ldr r0, [sp, #8]
    add r5, r4, r4, lsl #1
    cmp r9, #0
    mov r4, #0
    add fp, r0, r0, lsl #1
    sub r0, fp, r5
    str r0, [sp]
    bls |l3|
|l4|
    sub r0, sl, r4
    sub r1, r0, #1
    ldr r0, [sp, #4]
    mov r2, r5
    mla r7, fp, r1, r0
    mov r1, r6
    mov r0, r7
    bl __aeabi_memcpy
    ldr r1, [sp]
    add r0, r7, r5
    add r6, r6, r5
    mov r2, #0x44
    bl __aeabi_memset
    add r0, r4, #1
    uxth r4, r0
    cmp r9, r4
    bhi |l4|
|l3|
    sub r0, sl, r9
    mov r2, #15
    mul r1, r0, fp
    ldr r0, [sp, #4]
    bl __aeabi_memset
    ldr r0, [sp, #12]
    ldr r1, [sp, #8]
    ldr r3, [sp, #4]
    str r0, [sp]
    ldr r0, =0x00006754
    mov r2, sl
    bl func_0034c530
    ldr r0, [sp, #4]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r2, [sp, #12]
    str r2, [r8, #28]
    ldr r1, [r8, #12]!
    ldr r0, [r8, #12]
    ldr r3, [r0]
    ldr r3, [r3]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r3
|l2|
    ldr r0, [r8, #24]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r1
|ret|
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    ltorg
}
}
