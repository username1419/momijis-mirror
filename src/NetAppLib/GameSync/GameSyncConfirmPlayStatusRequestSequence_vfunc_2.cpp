// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::vfunc_2 @ 0x0047e67c
// (404-byte retail span, 0x0047e67c..0x0047e810; the PGL connector table literal
// sits at 0x0047e80c).
//
// Step function, vtable slot +0x08: once the sequence leaves state 0 it takes the
// NexManager out of the GameManager (+0xc00..+0xee8), reads the two-word account
// pair with func_004c5294 and, when the +0x28 mode is 1 or 2, checks the PGL
// state through func_004c3388. It then builds the 0x2080-byte connector with
// func_003eb394 on the +0x1c heap, publishes it at +0x24, posts the request with
// func_003e965c and, when that succeeds, installs the completion listener at
// +0x24+0x2b4 and puts the sequence in state 1. A failed post drops the +0x20
// callback through its own slot and sets +0x10.
//
// Image symbol: _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence7vfunc_2Ev
//
// Lane: asm. Three arms open with the four zeroed argument registers and the
// `mov r0, r0` barrier of retail's compiled-out GFL_ASSERT calls (0x0047e7a8,
// 0x0047e7d8 and the connector-creation arm), and the compares before the two
// `blx` dispatch slots carry an ARMv6 nop; neither shape has a C++ spelling.
#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

// C++ equivalent:
//   void GameSyncConfirmPlayStatusRequestSequence::vfunc_2()
//   {
//       void* pNexOwner = (u8*)gfl2::base::SingletonAccessor<gflnet::nex::NexManager>::GetInstance() + 0x28;
//       u8* pManager = (u8*)gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance()->asyncFileManager;
//       pManager += 0xee8;
//       u32 accountLow = func_004c5294(pManager, &accountHigh);
//       if (*(u32*)((u8*)this + 0x14) != 0)
//       {
//           return;                                                 // already posted
//       }
//       u32 mode = *(u32*)((u8*)this + 0x28);
//       if (mode == 1 || mode == 2)
//       {
//           if (func_004c3388(pManager + 0x0068ba8) != 0)
//           {
//               // ---- create the connector and post the request ----
//               ...
//           }
//       }
//       void* (*pCallbackSlot)(void*) = *(void***)pCallback;      // +0x20, slot 0 / slot 1
//       ...
//   }
extern "C"
{
__asm void _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence7vfunc_2Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_003e965c
    IMPORT func_003e97c0
    IMPORT func_003eb394
    IMPORT func_004c3388
    IMPORT func_004c5294
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    add r0, r0, #40
    mov r7, r0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r8, r0, #3072
    add r8, r8, #744
    mov r0, r8
    bl func_004c5294
    ldr r2, [r4, #20]
    mov r5, r0
    mov r6, r1
    cmp r2, #0
    bne |L0047e7cc|
    ldr r0, [r4, #40]
    cmp r0, #1
    beq |L0047e6d8|
    cmp r0, #2
    bne |L0047e700|
|L0047e6d8|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r1, [pc, #288]
    ldr r0, [r0, #4]
    add r0, r0, r1
    bl func_004c3388
    cmp r0, #0
    nop
    beq |L0047e784|
|L0047e700|
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8320
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_003eb394
    str r0, [r4, #36]
    mov r0, r8
    ldrb r0, [r0, #60]
    ldr r1, [r4, #28]
    mov r2, r5
    mov r3, r6
    ldr r1, [r1, #8]
    str r0, [sp, #4]
    str r7, [sp]
    ldr r0, [r4, #36]
    ldr r1, [r1, #8]
    bl func_003e965c
    cmp r0, #0
    mov r5, #1
    beq |L0047e7d8|
    ldr r0, [r4, #36]
    add r1, r4, #24
    str r1, [r0, #2900]
    ldrd r0, [r4, #36]
    and r1, r1, #255
    bl func_003e97c0
    cmp r0, #0
    strne r5, [r4, #20]
    bne |L0047e7cc|
    b |L0047e7a8|
|L0047e784|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e79c|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
|L0047e79c|
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
|L0047e7a8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    bne |L0047e7f8|
|L0047e7c8|
    strb r5, [r4, #16]
|L0047e7cc|
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
|L0047e7d8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e7c8|
|L0047e7f8|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
    b |L0047e7c8|
    DCD 0x00068ba8
}
}
