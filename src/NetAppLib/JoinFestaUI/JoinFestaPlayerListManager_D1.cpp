// NetAppLib::JoinFestaUI::JoinFestaPlayerListManager::~JoinFestaPlayerListManager
// @ 0x00465640 (retail span 0x00465640..0x00465798, 344 bytes, plus the 8-byte
// literal pool at 0x00465790 holding 0x0064d774 and 0x0036462c).
//
// The complete destructor. It installs the vptr 0x0064d774 and releases the four
// 0x14-byte list records at +0x40, +0x2c, +0x18 and +0x04, last one first: each
// record's element array (the word at record+4) goes back through
// __aeabi_vec_delete with the element destructor 0x0036462c, and the block at
// record+0, whose JoinFestaPlayerData subobject starts 8 bytes into it, is
// destroyed and freed. The record's counters at +8, +0xc and +0x10 are then
// zeroed.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev
//
// Lane: asm. A destructor with a fixed vptr literal, and its text is armcc's
// deallocation shape: `str r1, [r0], #0x58` stores the vptr and pre-increments the
// base register the record walk then counts down from, the four `ldr r1, [pc, #N]`
// sites all reach the same pool word, the vector destructor is branched to through
// `blx` in a register, and each JoinFestaPlayerData destruction is bracketed by
// `add r0, r0, #8` / `sub r0, r0, #8` around the destructor's returned `this`.
//
// C++ equivalent:
//   JoinFestaPlayerListManager::~JoinFestaPlayerListManager()
//   {
//       // vptr 0x0064d774; retail releases the last record first
//       for (s32 index = 3; index >= 0; --index)
//       {
//           ListRecord& record = m_aRecords04[index];       // 0x14 bytes each
//           if (record.pArray != NULL)
//           {
//               delete[] record.pArray;                     // func_00301ab4 __aeabi_vec_delete
//               record.pArray = NULL;
//           }
//           if (record.pBlock != NULL)
//           {
//               ~JoinFestaPlayerData(&record.pBlock->data08);   // subobject at block + 8
//               ::operator delete(record.pBlock);
//               record.pBlock = NULL;
//           }
//           record.dwUnk08 = 0;
//           record.dwUnk0c = 0;
//           record.dwUnk10 = 0;
//       }
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev()
{
    IMPORT func_00301ab4 // __aeabi_vec_delete
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #328]
    push {r4, r5, r6, lr}
    str r1, [r0], #0x58
    mov r0, r0
    sub r4, r0, #24
    ldr r0, [r0, #-20]
    mov r6, #0
    cmp r0, #0
    beq |L465670|
    ldr r1, [pc, #296]
    blx func_00301ab4
    str r6, [r4, #4]
|L465670|
    ldr r0, [r4]
    cmp r0, #0
    beq |L465694|
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r6, [r4]
|L465694|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    str r6, [r4, #0x10]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L4656bc|
    ldr r1, [pc, #220]
    blx func_00301ab4
    str r6, [r4, #4]
|L4656bc|
    ldr r0, [r4]
    cmp r0, #0
    beq |L4656e0|
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r6, [r4]
|L4656e0|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    sub r5, r4, #44
    str r6, [r4, #0x10]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L46570c|
    ldr r1, [pc, #140]
    blx func_00301ab4
    str r6, [r4, #4]
|L46570c|
    ldr r0, [r4]
    cmp r0, #0
    beq |L465730|
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r6, [r4]
|L465730|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    str r6, [r4, #0x10]
    ldr r0, [r5, #8]
    add r4, r5, #4
    cmp r0, #0
    beq |L465758|
    ldr r1, [pc, #64]
    blx func_00301ab4
    str r6, [r4, #4]
|L465758|
    ldr r0, [r4]
    cmp r0, #0
    beq |L46577c|
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r6, [r4]
|L46577c|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    mov r0, r5
    str r6, [r4, #0x10]
    pop {r4, r5, r6, pc}
    DCD 0x0064d774
    DCD 0x0036462c
}
}
