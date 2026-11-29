// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::DeliverDataBody
// @ 0x004708b0 (228-byte retail span, 0x004708b0..0x00470994; the CRC seed 0x1ee
// is built inline, the span ends on code).
//
// DeliverDataBody, the data callback: a null record fails the sequence with state
// 4. Otherwise the body must carry magic 0x1f0 and its leading CRC-16 word must
// match func_00361534 over the 0x1ee payload bytes, and the record's +0x14 serial
// must equal the sequence's +0x2c. With all three in place func_00470a2c extracts
// an index, which selects a record in the game data at +0x4f330; when that record's
// +0x05 byte is clear the +0x30 flag is set. The sequence then reports state 3 on
// success and state 4 on any failure.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence15DeliverDataBodyEPvjPt
//
// Lane: asm. The null-record arm is a `movs` plus a conditional store (`streq`)
// that shares the following instruction, and both `func_00470a2c` and
// `func_00454958` results are tested with an ARMv6 nop between `cmp r0, #0` and
// the branch; armcc emits neither shape from C++.
#include <NetAppLib/GlobalAttraction/GlobalAttractionOpenCheckRequestSequence.h>

// C++ equivalent:
//   bool GlobalAttractionOpenCheckRequestSequence::DeliverDataBody(void* pRecord, u32 magic, void* pBody)
//   {
//       u8* pThis = (u8*)this;
//       if (pRecord == NULL)
//       {
//           *(u32*)(pThis + 0x1c) = 4;
//           return true;
//       }
//       bool crcOk = false;
//       if (magic == 0x1f0)
//       {
//           crcOk = func_00361534((u8*)pBody + 2, 0x1ee, 0) == *(u16*)pBody;
//       }
//       if (*(u32*)((u8*)pRecord + 0x14) != *(u32*)(pThis + 0x2c) || !crcOk)
//       {
//           *(u32*)(pThis + 0x1c) = 4;
//           return true;
//       }
//       u32 index = 0;
//       if (func_00470a2c(this, pBody, &index) != 0)
//       {
//           // GameManager +0x24 -> +0x4 -> +0x4f330 is the game-data record table
//           u8* pGameData = *(u8**)((u8*)gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance() + 0x24);
//           pGameData = *(u8**)(pGameData + 0x4) + 0x4f330;
//           u8* pRecordData = (u8*)func_00454958(pGameData, index & 0xff);
//           if (pRecordData != NULL && pRecordData[5] == 0)
//           {
//               *(u8*)(pThis + 0x30) = 1;
//           }
//       }
//       *(u32*)(pThis + 0x1c) = 3;
//       return true;
//   }
extern "C"
{
__asm void _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence15DeliverDataBodyEPvjPt()
{
    IMPORT func_00361534
    IMPORT func_00470a2c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00454958
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    movs r7, r1
    mov r8, #4
    mov r5, r3
    streq r8, [r0, #0x1c]
    beq |L470988|
    mov r9, #0
    cmp r2, #0x1f0
    mov r6, r9
    bne |L470904|
    ldr r2, =0x1ee
    add r1, r5, #2
    mov r0, #0
    bl func_00361534
    strh r9, [sp]
    ldrh r1, [r5]
    strh r1, [sp]
    uxth r1, r1
    cmp r0, r1
    moveq r6, #1
|L470904|
    ldr r0, [r7, #0x14]
    ldr r1, [r4, #0x2c]
    cmp r0, r1
    bne |L470984|
    cmp r6, #0
    beq |L470984|
    mov r2, sp
    mov r1, r5
    mov r0, r4
    str r9, [sp]
    bl func_00470a2c
    cmp r0, #0
    nop
    beq |L470978|
    ldr r5, [sp]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #0x24]
    and r1, r5, #0xff
    ldr r0, [r0, #4]
    add r0, r0, #0x4f000
    add r0, r0, #0x330
    bl func_00454958
    cmp r0, #0
    nop
    beq |L470978|
    ldrb r0, [r0, #5]
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #0x30]
|L470978|
    mov r0, #3
    str r0, [r4, #0x1c]
    b |L470988|
|L470984|
    str r8, [r4, #0x1c]
|L470988|
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
