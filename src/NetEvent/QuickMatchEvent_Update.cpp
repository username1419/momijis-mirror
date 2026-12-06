// NetEvent::QuickMatch::QuickMatchEvent::Update @ 0x00432b6c (retail span
// 0x00432b6c..0x00432d24, 440 bytes).
//
// Poll step of the quick-match event (primary vtable slot 0x10), answering 0 or
// 1 in r0. Byte 0 of the descriptor at +0x20 gates the whole body; when it is
// set and the pointer at +0x28 exists, byte 5 of the descriptor is published
// there and the call reports success. Otherwise the state word at +0x24 drives
// one of four steps: 0 seeds the state from byte 1 of the descriptor (byte 2 is
// copied to +0x30 and byte 3 selects the raw or inverted net id stored at
// +0x2c), 1 and 2 hand the event to a helper, 3 disconnects the P2P manager,
// terminates the network and clears the error manager. Every step that runs a
// helper forces the state to 3 before returning.
//
// Image symbol: _ZN8NetEvent10QuickMatch15QuickMatchEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The retained shape has a `nop` slot after each inlined
// NijiNetworkErrorManager singleton access and after most calls, two `mov r0,
// r0` barriers (the zeroed-argument fill at 0x00432c84 and the net-id store at
// 0x00432c40), and a fall-through from the state-0 arm into the state-1 arm; a
// plain C++ state machine emits none of those.
//
// C++ equivalent:
//   bool QuickMatchEvent::Update(void* pArg)
//   {
//       P2pConnectionManager* pManager = gfl2::base::SingletonAccessor<P2pConnectionManager>::GetInstance();
//       u8* pDesc = pUnk20;                                       // +0x20 descriptor
//       if (pDesc[0] == 0) return false;
//       if (pUnk28 != NULL) { *pUnk28 = pDesc[5]; return true; }  // +0x28
//       if (dwUnk24 == 0)                                         // +0x24 state
//       {
//           if (pDesc[1] != 0) dwUnk24 = (pDesc[1] == 1) ? 2 : 3;
//           else
//           {
//               dwUnk24 = 1;
//               bUnk30 = pDesc[2];                                // +0x30
//               dwUnk2c = (pDesc[3] != 0) ? GetNetID(pManager) : 1 - GetNetID(pManager);  // +0x2c
//           }
//       }
//       if (NijiNetworkErrorManager::GetInstance()->IsFatalError() != 0)   // 0x004bf03c
//       {
//           u8 one = 1;
//           func_004328b0(pArg, &one);                            // unproven callee
//           return false;
//       }
//       if (func_004bf090(this) != 0) dwUnk24 = 3;                // unproven callee
//       switch (dwUnk24)
//       {
//       case 0: dwUnk24 = 3;                                      // falls into case 1
//       case 1: func_0043b890(pArg, &dwUnk2c); dwUnk24 = 3; return false;
//       case 2: func_0043cc3c(pArg); dwUnk24 = 3; return false;
//       case 3:
//           pManager->DisconnectStart(false);                     // 0x003e856c
//           if (!pManager->IsDisconnectSuccess()) return false;    // 0x003e8a44
//           pManager->Terminate();                                // 0x003e934c
//           TerminateNetwork();                                   // 0x003e3738
//           NijiNetworkErrorManager::GetInstance()->Clear();      // 0x003f151c
//           return true;
//       default: return false;
//       }
//   }

extern "C"
{
__asm void _ZN8NetEvent10QuickMatch15QuickMatchEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_004bf03c
    IMPORT func_004328b0
    IMPORT func_004befa0
    IMPORT func_004bf090
    IMPORT func_0043b890
    IMPORT func_0043cc3c
    IMPORT func_003e856c
    IMPORT func_003e8a44
    IMPORT func_003e934c
    IMPORT func_003e3738
    IMPORT func_003f151c
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    mov r6, r0
    ldr r0, [r4, #32]
    ldrb r1, [r0]
    cmp r1, #0
    beq L_00432d1c
    ldr r1, [r4, #40]
    cmp r1, #0
    ldrbne r0, [r0, #5]
    strbne r0, [r1]
    bne L_00432d14
    ldr r1, [r4, #36]
    mov r8, #1
    mov r7, #3
    cmp r1, #0
    bne L_00432bd4
    ldrb r1, [r0, #1]
    cmp r1, #0
    beq L_00432c0c
    cmp r1, #1
    moveq r0, #2
    streq r0, [r4, #36]
    strne r7, [r4, #36]
L_00432bd4
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf03c
    cmp r0, #0
    nop
    beq L_00432c4c
    mov r1, sp
    mov r0, r5
    strb r8, [sp]
    bl func_004328b0
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_00432c0c
    str r8, [r4, #36]
    ldrb r1, [r0, #2]
    strb r1, [r4, #48]
    ldrb r0, [r0, #3]
    cmp r0, #0
    mov r0, r6
    beq L_00432c38
    bl func_004befa0
    nop
    nop
    b L_00432c44
L_00432c38
    nop
    bl func_004befa0
    rsb r0, r0, #1
L_00432c44
    str r0, [r4, #44]
    b L_00432bd4
L_00432c4c
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    strne r7, [r4, #36]
    ldr r0, [r4, #36]
    cmp r0, #0
    beq L_00432c84
    cmp r0, #1
    beq L_00432c9c
    cmp r0, #2
    beq L_00432cb4
    cmp r0, #3
    bne L_00432d1c
    b L_00432cc4
L_00432c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    str r7, [r4, #36]
L_00432c9c
    add r1, r4, #44
    mov r0, r5
    bl func_0043b890
    nop
    nop
    b L_00432cbc
L_00432cb4
    mov r0, r5
    bl func_0043cc3c
L_00432cbc
    str r7, [r4, #36]
    b L_00432d1c
L_00432cc4
    mov r1, #0
    mov r0, r6
    bl func_003e856c
    mov r0, r6
    nop
    bl func_003e8a44
    cmp r0, #0
    nop
    beq L_00432d1c
    mov r0, r6
    bl func_003e934c
    nop
    nop
    bl func_003e3738
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_003f151c
L_00432d14
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_00432d1c
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
