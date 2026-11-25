// NetLib::Delivery::DeliveryWirelessRecvThread::vfunc_2 @ 0x003f4250 (496-byte
// retail span, 0x003f4250..0x003f4440; the last word is the 0x00644694
// descriptor word the receive request is built from).
// The gfl2 thread body. On the first run it binds the shared transport object
// (+0x04), takes the 0x4000 receive buffer (+0xd4) and the 0x14000 transfer
// buffer (+0xd8) from the transport heap and resets the nn::os primitive at
// +0xdc; afterwards it clears both buffers, polls the transfer primitive, copies
// each received record into the 0xa4-byte message at +0x0c, forwards it to the
// delivery callback and sleeps 16 ms.
//
// Image symbol: _ZN6NetLib8Delivery26DeliveryWirelessRecvThread10ThreadMainEv
//
// Lane: asm. Retail's 304-byte frame keeps a `nop` filler between the `ands` that
// sets the flags and each conditional branch that reads them (four sites), and
// it builds the receive request as a three-word {0x00644694, pBuffer, 0} block
// stored straight onto the stack with `stmia`. Neither the barriers nor that
// hand-placed descriptor have a source form (notes/asm_to_cpp.md).
#include <NetLib/Delivery/DeliveryWirelessRecvThread.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery26DeliveryWirelessRecvThread10ThreadMainEv()
{
    IMPORT __aeabi_memclr
    IMPORT func_00260e40
    IMPORT func_00261794
    IMPORT func_00261a44
    IMPORT func_00261b4c
    IMPORT func_00261ed4
    IMPORT __aeabi_memclr4
    IMPORT func_0035fd40
    IMPORT func_00360464
    IMPORT _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_00367acc
    IMPORT func_003e45b4
    IMPORT func_0041ac78
    IMPORT func_004a0954
    IMPORT func_004a0a6c
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #216]
    sub sp, sp, #304
    mov r6, #0
    cmp r0, #0
    bne L_003f42f8
    bl func_0035fd40
    add r0, r0, #40
    mov r4, #11
    str r0, [r5, #4]
    bl func_003e45b4
    cmp r0, #0
    ldr r0, [r5, #4]
    movne r4, #12
    strb r4, [r0, #24]
    ldr r0, [r5, #4]
    ldr r0, [r0, #16]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    rsb r2, r0, #0
    ldr r0, [r5, #4]
    mov r1, #16384
    ldr r0, [r0, #16]
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    str r0, [r5, #212]
    ldr r0, [r5, #4]
    mov r1, #81920
    ldr r0, [r0, #16]
    bl func_00360464
    mov r1, r0
    str r0, [r5, #216]
    mov r2, #81920
    add r0, r5, #220
    bl func_00260e40
    ands r1, r0, #-2147483648
    bpl L_003f42f8
    ldr r0, [r5, #224]
    add sp, sp, #304
    pop {r4, r5, r6, lr}
    b func_00367acc
L_003f42f8
    ldr r0, [r5, #212]
    ldr r4, [r5, #4]
    mov r1, #16384
    bl __aeabi_memclr
    mov r1, #200
    add r0, r5, #12
    bl __aeabi_memclr4
    ldr r0, [r4, #32]
    mov r1, #0
    bl func_00261b4c
    ldr r4, [r5, #212]
    mov r3, r0
    mov r2, #255
    mov r1, #16384
    mov r0, r4
    bl func_00261ed4
    ands r0, r0, #-2147483648
    nop
    bmi L_003f442c
    ldr r0, [pc, #240]
    add r1, sp, #280
    stmia r1, {r0, r4, r6}
    mov r4, #0
    add r0, sp, #280
    bl func_004a0954
    cmp r0, #0
    nop
    bls L_003f442c
L_003f4368
    add r1, sp, #280
    add r0, sp, #296
    bl func_00261794
    add r1, sp, #16
    add r0, sp, #296
    bl func_00261a44
    lsrs r0, r0, #31
    nop
    bne L_003f4414
    mov r2, #200
    add r1, r5, #12
    add r0, sp, #16
    bl func_004a0a6c
    ldr r0, [r5, #8]
    cmp r0, #0
    beq L_003f4414
    ldr r0, [r0, #24]
    cmp r0, #0
    nop
    beq L_003f4414
    mov r1, #0
    add r3, sp, #8
    mov r2, r1
    stmia r3, {r1, r2}
    ldrsb r1, [sp, #24]
    cmp r1, #0
    beq L_003f43e8
    ldrh r2, [sp, #38]
    rev16 r2, r2
    tst r2, #2
    moveq r3, #1
    beq L_003f43f8
L_003f43e8
    cmp r1, #0
    mov r3, #0
    moveq r2, #0
    beq L_003f43fc
L_003f43f8
    ldrb r2, [sp, #44]
L_003f43fc
    cmp r1, #0
    ldrbne r1, [sp, #36]
    strd r2, [sp]
    mov r3, #200
    add r2, r5, #12
    bl func_0041ac78
L_003f4414
    add r4, r4, #1
    add r0, sp, #280
    bl func_004a0954
    cmp r0, r4
    nop
    bhi L_003f4368
L_003f442c
    add sp, sp, #304
    mov r0, #16
    pop {r4, r5, r6, lr}
    b _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    DCD 0x00644694
}
}
