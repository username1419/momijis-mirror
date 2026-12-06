// App::Event::TownMapEvent::Update @ 0x002da5d8 (220-byte retail span,
// 0x002da5d8..0x002da6b4).
// vtable slot 0x10, the event's per-frame state machine over the word at +0x8.
// State 0 fetches the current zone's data, stores island index - 1 at +0x1c and
// publishes the result through the callback at +0x18; state 1 waits for the base
// process to clear before advancing to state 2; state 2 calls the callback at
// +0x24 with the value at +0x20 and reports "handled".
//
// Image symbol: _ZN3App5Event12TownMapEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the pin spells the symbol `...8UpdateEv`, but retail reads r1
// as the second argument (moved into r0 at entry and dereferenced as the
// GameManager). Declaring the parameter in C++ renames the symbol, which the
// scatter pin does not allow.
//
// C++ shape:
//   bool TownMapEvent::Update(GameManager* pManager)
//   {
//       s32 state = *(s32*)((u8*)this + 8);
//       if (state == 0) {
//           ZoneDataAccessor aZone(ZoneDataLoader::GetZoneData(pManager->friendManager->pLoader,
//                                                             pManager->friendManager->w62));
//           *(s32*)((u8*)this + 0x1c) = aZone.GetIslandIndex() - 1;
//           func_00403c20();
//           func_0010f0d4((u8*)this + 0x18);
//           state = 1;
//       } else if (state == 1) {
//           if (func_004bf518(pManager) != 0) return false;   // GameManager::HasValidBaseProcess
//           state = 2;
//       } else if (state == 2) {
//           void** ppCallback = *(void***)((u8*)this + 0x24);
//           if (ppCallback != NULL) (*ppCallback)(ppCallback, *(u32*)((u8*)this + 0x20));
//           return true;
//       } else {
//           return false;
//       }
//       *(s32*)((u8*)this + 8) = state;
//       return false;
//   }
#include <App/Event/TownMapEvent.h>

extern "C"
{
__asm void _ZN3App5Event12TownMapEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b9498
    IMPORT func_0039b444
    IMPORT func_004b9790
    IMPORT func_00403c20
    IMPORT func_0010f0d4
    IMPORT func_004bf518
    push {r4, r5, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [r4, #8]
    sub sp, sp, #12
    cmp r1, #0
    beq L_002da608
    cmp r1, #1
    beq L_002da674
    cmp r1, #2
    bne L_002da668
    b L_002da68c
L_002da608
    ldr r5, [r0, #36]
    mov r0, r5
    ldrh r0, [r0, #98]
    ldr r2, [r5, #84]
    mov r1, r0
    mov r0, r2
    bl func_004b9498
    mov r1, r0
    mov r0, sp
    bl func_0039b444
    mov r0, sp
    nop
    bl func_004b9790
    sub r0, r0, #1
    str r0, [r4, #28]
    bl func_00403c20
    add r1, r4, #24
    nop
    bl func_0010f0d4
    mov r0, sp
    nop
    mov r0, r0
    mov r0, #1
L_002da664
    str r0, [r4, #8]
L_002da668
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, pc}
L_002da674
    nop
    bl func_004bf518
    cmp r0, #0
    moveq r0, #2
    bne L_002da668
    b L_002da664
L_002da68c
    ldr r0, [r4, #36]
    cmp r0, #0
    beq L_002da6a8
    ldr r1, [r0]
    ldr r2, [r1]
    ldr r1, [r4, #32]
    blx r2
L_002da6a8
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, pc}
}
}
