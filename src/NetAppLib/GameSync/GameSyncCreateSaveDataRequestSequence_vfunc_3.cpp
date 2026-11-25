// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::vfunc_3
// @ 0x0047db54 (retail span 0x0047db54..0x0047dc18, 196 bytes).
//
// Start slot +0x0c of the save-data creation request. A pending state of 2 is
// retired into 3 and the call reports "not started"; otherwise the save-data
// object at +0x24 is either torn down and cleared, or created on heap 39 with
// mode 0x2000, which reports "started".
//
// Image symbol: _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence12UpdateCancelEv
//
// Lane: asm. Four `nop` pads sit between the intervening calls (the elided
// assert sites) and the create path ends with `mov r0, r0` before its return;
// armcc emits neither from a C++ statement.
//
// C++ equivalent:
//   bool vfunc_3()
//   {
//       if (m_state == 2)                       // +0x14
//       {
//           m_state = 3;
//           return false;
//       }
//
//       if (pSaveData != NULL)                  // +0x24
//       {
//           ...                                 // 0x003eae5c / 0x003eaefc, then slot +0x10
//           pSaveData = NULL;
//           return false;
//       }
//
//       pSaveData = CreateSaveData(gfl2::heap::Manager::GetHeapByHeapId(39), 0x2000);
//       return true;
//   }
extern "C"
{
__asm void _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence12UpdateCancelEv()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_003ea138
    IMPORT func_003eae5c
    IMPORT func_003eaefc
    IMPORT func_0041dbbc
    IMPORT func_0041dc34
    IMPORT func_004befb4
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #2
    moveq r0, #3
    streq r0, [r4, #20]
    beq |L0047db90|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047dbd0|
    bl func_004befb4
    cmp r0, #0
    ldr r0, [r4, #36]
    beq |L0047db98|
    bl func_003ea138
|L0047db90|
    mov r0, #0
    pop {r4, pc}
|L0047db98|
    nop
    bl func_003eae5c
    ldr r0, [r4, #36]
    nop
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047db90|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #36]
    b |L0047db90|
|L0047dbd0|
    nop
    bl func_0041dc34
    mov r0, #39
    nop
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r1, #8192
    nop
    bl func_0041dbbc
    ands r0, r0, #-2147483648
    nop
    bpl |L0047dc10|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047dc10|
    mov r0, #1
    pop {r4, pc}
}
}
