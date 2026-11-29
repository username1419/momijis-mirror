// app::tool::InfoWindowSheetTypeLocalListener touch handler @ 0x00308274
// (116-byte retail span, 0x00308274..0x003082e8; the pool word is the SE id
// 0x00050007).
//
// Listener slot 0, active only in listener state 2 (+0x8): on a touch release it
// plays SE 0x00050007 when the owner's cursor is visible (+0x9d), then marks the
// owner closed (its local listener state at +0xb8 = 1, its flag at +0xc5 = 1).
// Returns 0, and 1 for state 1.
//
// Image symbol: _ZN3app4tool32InfoWindowSheetTypeLocalListener7OnTouchEPN4gfl22ui10TouchPanelE
//
// Lane: asm. The pinned symbol takes no parameters while the body tests the input
// event in r1 before anything else; declaring that parameter would rename the pin
// (repin-needed).
//
// C++ equivalent:
//   s32 app::tool::InfoWindowSheetTypeLocalListener::OnTouch(void* pEvent)
//   {
//       if (bState == 1)                         // +0x08
//           return 1;
//       if (bState != 2)
//           return 1;
//       if (!func_004b402c(pEvent))              // touch release
//           return 0;
//       app::tool::InfoWindowSheetType* pOwner = m_pOwner;   // +0x04
//       if (pOwner->m_bUnk9d != 0)               // cursor visible
//           func_003bde0c(0x00050007, 0, -1, 0); // Sound::PlaySE
//       pOwner->m_pLocalListener->bState = 1;    // +0xb8 -> +0x08
//       pOwner->m_bUnkC5 = 1;
//       return 0;
//   }

extern "C"
{
__asm void _ZN3app4tool32InfoWindowSheetTypeLocalListener7OnTouchEPN4gfl22ui10TouchPanelE()
{
    IMPORT func_004b402c
    IMPORT func_003bde0c
    push {r4, lr}
    ldrb r2, [r0, #8]
    mov r4, r0
    mov r0, #1
    cmp r2, #1
    beq L_003082dc
    cmp r2, #2
    bne L_003082e0
    mov r0, r1
    bl func_004b402c
    cmp r0, #0
    beq L_003082dc
    ldr r0, [r4, #4]
    ldrsb r0, [r0, #157]
    cmp r0, #0
    beq L_003082c8
    mov r3, #0
    ldr r0, [pc, #36]
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
L_003082c8
    ldr r0, [r4, #4]
    mov r2, #1
    ldr r1, [r0, #184]
    strb r2, [r1, #8]
    strb r2, [r0, #197]
L_003082dc
    mov r0, #0
L_003082e0
    pop {r4, pc}
    DCD 0x00050007
}
}
