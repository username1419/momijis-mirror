// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::vfunc_2
// @ 0x004709b8 (retail span 0x004709b8..0x00470a2c, 116 bytes).
// Requests the body of the global-attraction boss data for `serialId`, argument 1,
// once the pending serial id at +0x2c is clear. A serial id outside
// BossUtility::GetSerialIdMin/GetSerialIdMax(6), or a request that
// BossManager::RequestDataBody refuses, puts the sequence in the failure state 4
// unless argument 2 is 0 and the call is only a range probe; a granted request
// stores the serial id at +0x2c.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence15RequestDataBodyEji
//
// Embedded asm: the two range bounds are tested with a `cmp`/`cmpcs` pair and the
// failure store at +0x1c is shared by three branches, the condition-code schedule
// retail keeps for this guard.
//
// C++ shape:
//   if (m_pendingSerialId != 0) return;
//   if (serialId > GetSerialIdMax(6) || serialId < GetSerialIdMin(6)) {
//       if (pProbe) m_state = 4;
//       return;
//   }
//   if (pBossManager->RequestDataBody(serialId, 0x11)) m_pendingSerialId = serialId;
//   else m_state = 4;
extern "C"
{
__asm void _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence15RequestDataBodyEji()
{
    IMPORT func_00476484
    IMPORT func_004764ac
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bd58
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #0x2c]
    mov r6, r2
    cmp r0, #0
    bne |L470a04|
    mov r0, #6
    bl func_00476484
    mov r7, r0
    mov r0, #6
    bl func_004764ac
    cmp r7, r5
    cmpcs r5, r0
    mov r8, #4
    bcs |L470a08|
    cmp r6, #0
    beq |L470a04|
|L470a00|
    str r8, [r4, #0x1c]
|L470a04|
    pop {r4, r5, r6, r7, r8, pc}
|L470a08|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    mov r2, #0x11
    mov r1, r5
    bl func_0041bd58
    cmp r0, #0
    strne r5, [r4, #0x2c]
    beq |L470a00|
    pop {r4, r5, r6, r7, r8, pc}
}
}
