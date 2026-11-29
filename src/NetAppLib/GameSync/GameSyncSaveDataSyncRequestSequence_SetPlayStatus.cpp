// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::SetPlayStatus @ 0x0047d080
// (620-byte retail span, 0x0047d080..0x0047d2ec; the 0x7ff and PGL table literals
// sit at 0x0047d2e4 and 0x0047d2e8).
//
// Upload step, vtable slot +0x14: given a record count in r2 and the record
// source in r3 it packs the save-data sync blocks. When the game save says fewer
// than 2*3*(48 - value) slots are free it runs the compiled-out assert; otherwise
// it takes the heap from the +0x1c owner's +0x8/+0x8 slot, allocates one 0x310
// byte block per (171*count)>>10+1 chunk, fills each with the 56/1 block header,
// the 0x7ff/0x20 words at +0x208 and up to six 4-byte source pairs at +0x270, and
// posts it with func_00451bbc. It then raises the PGL flag word +0x1a8 |= 0x200 on
// the manager's +0xc00+0x1c8 block, runs func_0044e240 and func_00459e3c /
// func_00459d5c over the +0x30 save buffer, rebuilds the request with
// func_004053e4 and leaves the sequence in state 5.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence13SetPlayStatusEjjPv
//
// Lane: asm. The free-slot check opens with the four zeroed argument registers and
// the `mov r0, r0` barrier of a compiled-out GFL_ASSERT, the chunk fill is an
// unrolled six-way copy whose counter armcc keeps masked to 8 bits, and the two
// block-header stores are scheduled around the memclr; no C++ statement reproduces
// that pair of shapes.
#include <nn/types.h>

// C++ equivalent (member offsets as the raw record layout, the class has no
// header yet):
//   void GameSyncSaveDataSyncRequestSequence::SetPlayStatus(u32 unused, u32 count, void* pSource)
//   {
//       u8* pThis = (u8*)this;
//       if (count != 0)
//       {
//           u8* pSave = (u8*)gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance()->asyncFileManager;
//           pSave += 0x641c8;
//           u32 chunks = (171 * count) >> 10;
//           if (count > 2 * 3 * (48 - func_004c3c00(pSave)))
//           {
//               GFL_ASSERT(...);                     // compiled out in retail
//           }
//           ...
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence13SetPlayStatusEjjPv()
{
    IMPORT _ZdlPv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT __aeabi_memclr4
    IMPORT func_004053e4
    IMPORT func_0044e240
    IMPORT func_00451bbc
    IMPORT func_00459d5c
    IMPORT func_00459e3c
    IMPORT func_004c3c00
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #4
    movs r7, r2
    mov r9, r3
    beq |L0047d23c|
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #409600
    add r0, r0, #456
    str r0, [sp]
    bl func_004c3c00
    rsb r0, r0, #48
    add r0, r0, r0, lsl #1
    cmp r7, r0, lsl #1
    bls |L0047d0d4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047d0d4|
    ldr r0, [sp, #4]
    ldr r0, [r0, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #784
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    movne r1, #784
    blne __aeabi_memclr4
    mov r0, #171
    mov r4, #0
    smulbb r0, r7, r0
    mov r6, r4
    lsr r0, r0, #10
    add r10, r0, #1
    cmp r10, #0
    ldrhi r11, [pc, #440]
    addhi r8, r5, #512
    bls |L0047d230|
|L0047d130|
    mov r1, #784
    mov r0, r5
    bl __aeabi_memclr4
    mov r0, #56
    strh r11, [r8, #8]
    mov r2, #1
    strb r0, [r5, #600]
    mov r1, #32
    strb r2, [r5, #601]
    strh r1, [r8, #10]
    add r1, r9, r4, lsl #3
    add r0, r5, #624
    ldrh r2, [r1]
    add r4, r4, #1
    cmp r4, r7
    strh r2, [r0]
    ldrh r1, [r1, #2]
    strh r1, [r0, #2]
    beq |L0047d214|
    add r1, r9, r4, lsl #3
    add r4, r4, #1
    ldrh r2, [r1]
    cmp r4, r7
    strh r2, [r0, #4]
    ldrh r1, [r1, #2]
    strh r1, [r0, #6]
    beq |L0047d214|
    add r1, r9, r4, lsl #3
    add r4, r4, #1
    ldrh r2, [r1]
    cmp r4, r7
    strh r2, [r0, #8]
    ldrh r1, [r1, #2]
    strh r1, [r0, #10]
    beq |L0047d214|
    add r1, r9, r4, lsl #3
    add r4, r4, #1
    ldrh r2, [r1]
    cmp r4, r7
    strh r2, [r0, #12]
    ldrh r1, [r1, #2]
    strh r1, [r0, #14]
    beq |L0047d214|
    add r1, r9, r4, lsl #3
    add r4, r4, #1
    ldrh r2, [r1]
    cmp r4, r7
    strh r2, [r0, #16]
    ldrh r1, [r1, #2]
    strh r1, [r0, #18]
    beq |L0047d214|
    add r1, r9, r4, lsl #3
    add r4, r4, #1
    ldrh r2, [r1]
    strh r2, [r0, #20]
    ldrh r1, [r1, #2]
    strh r1, [r0, #22]
|L0047d214|
    ldr r0, [sp]
    mov r1, r5
    bl func_00451bbc
    add r0, r6, #1
    and r6, r0, #255
    cmp r6, r10
    bcc |L0047d130|
|L0047d230|
    cmp r5, #0
    movne r0, r5
    blne _ZdlPv
|L0047d23c|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r4, [pc, #152]
    ldr r0, [r0, #4]
    add r0, r0, r4
    add r0, r0, #424
    ldrh r1, [r0]
    orr r1, r1, #512
    strh r1, [r0]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, r4
    bl func_0044e240
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r4, [r0, #36]
    ldr r5, [r4, #48]
    mov r0, r5
    bl func_00459e3c
    ldr r0, [r4, #4]
    add r1, r0, #14336
    add r1, r1, #824
    mov r0, r5
    bl func_00459d5c
    ldr r0, [sp, #4]
    ldr r0, [r0, #28]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r4
    bl func_004053e4
    ldr r0, [sp, #4]
    mov r1, #5
    str r1, [r0, #20]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    DCD 0x000007ff
    DCD 0x00068ba8
}
}
