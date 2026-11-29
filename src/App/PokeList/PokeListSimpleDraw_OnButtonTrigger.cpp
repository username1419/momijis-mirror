// App::PokeList::PokeListSimpleDraw::OnButtonTrigger @ 0x002ea5c0 (retail span
// 0x002ea5c0..0x002ea660, 160 bytes, no literal pool).
//
// Slot 0x74: the cursor-device button handler. It answers 0 when the view at
// +0x88 is missing; otherwise it resets the menu at +0xc8 (func_002df484) when
// one exists, then tests the button in r1 for the 0x10 and 0x20 triggers: 0x10
// starts the selected action only while the menu cursor (func_002df5e0 with
// selector 3) is below 6, 0x20 always starts action 7. Every handled press
// answers 1.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw15OnButtonTriggerEPN4gfl22ui6ButtonE
//
// Lane: asm. PokeListSimpleDraw has no class header (it is described only in the
// PokeListDraw.h comment), so the slot has no declaration, and the header gap
// leaves the objects at +0x88, +0xa4 and +0xc8 as raw offsets.
//
// C++ equivalent:
//   bool PokeListSimpleDraw::OnButtonTrigger(Button* pButton)      // slot 0x74
//   {
//       if (dwUnk88 == NULL)
//           return false;
//       if (dwUnkc8 != NULL)
//           func_002df484(dwUnkc8);                          // menu reset
//       ButtonManager* pManager = func_004a8b9c(dwUnka4);     // +0xa4 tool
//       if (pButton->IsTrigger(0x10, 0))                     // 0x004b5064
//       {
//           if (dwUnkc8 != NULL && func_002df5e0(dwUnkc8, 3) < 6)
//               pManager->StartSelectedAct();                // 0x002f326c
//       }
//       else if (pButton->IsTrigger(0x20, 0))
//       {
//           pManager->StartSelectedAct(7);
//       }
//       return true;
//   }
extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw15OnButtonTriggerEPN4gfl22ui6ButtonE()
{
    IMPORT func_002df484
    IMPORT func_004a8b9c
    IMPORT func_004b5064 // IsTrigger
    IMPORT func_002df5e0
    IMPORT func_002f326c // StartSelectedAct
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    mov r5, r1
    cmp r0, #0
    beq L_002ea65c
    ldr r0, [r4, #200]
    cmp r0, #0
    blne func_002df484
    ldr r0, [r4, #164]
    bl func_004a8b9c
    mov r6, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    beq L_002ea630
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002ea658
    mov r1, #3
    bl func_002df5e0
    cmp r0, #5
    mov r1, r0
    movls r0, r6
    blls func_002f326c
    b L_002ea658
L_002ea630
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_002ea658
    mov r1, #7
    mov r0, r6
    bl func_002f326c
L_002ea658
    mov r0, #1
L_002ea65c
    pop {r4, r5, r6, pc}
}
}
