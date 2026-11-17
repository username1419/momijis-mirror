// NetLib::Delivery::DeliveryIRSystem::~DeliveryIRSystem (complete) @ 0x003f364c
// (108-byte retail span, 0x003f364c..0x003f36b8, 1 pool word at 0x003f36b8).
//
// Complete-object destructor behind vtable slot +0x0: it republishes the vptr,
// finalizes the gflnet2::p2p::NetGame at +0x18, terminates the
// P2P::P2pConnectionManager at +0x54, frees the four receive buffers at
// +0x28..+0x34, runs func_003f2388 on the object at +0x08 and tail calls the
// DeliverySystem destructor. The deleting counterpart is 0x003f35d4.
//
// Image symbol: _ZN6NetLib8Delivery16DeliveryIRSystemD1Ev
//
// Lane: the vptr is the literal 0x0064b7c8 (include/NetLib/Delivery/
// DeliveryIRSystem.h records the table at 0x0064b7c0) instead of a `_ZTV`
// reference, and the header declares `virtual ~DeliveryIRSystem()` as the first
// virtual, so a C++ definition is the class's key function and emits `_ZTV`,
// which has no scatter region. The two member calls are `blne` (conditional),
// func_003f2388 has no row in callee_identities.tsv, and the epilogue restores
// r8, which the body never writes.
#include <NetLib/Delivery/DeliveryIRSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery16DeliveryIRSystemD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_003e934c
    IMPORT func_003f2388
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT func_0041a430
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [pc, #88]
    str r0, [r6]
    ldr r0, [r6, #24]
    cmp r0, #0
    blne func_0041a430
    ldr r0, [r6, #84]
    cmp r0, #0
    blne func_003e934c
    mov r4, #0
    mov r7, r4
L_003f367c
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #40]
    cmp r0, #0
    beq L_003f3694
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r7, [r5, #40]
L_003f3694
    add r4, r4, #1
    cmp r4, #4
    bcc L_003f367c
    mov r0, r6
    bl func_003f2388
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b _ZN6NetLib8Delivery14DeliverySystemD1Ev
    DCD 0x0064b7c8
}
}
