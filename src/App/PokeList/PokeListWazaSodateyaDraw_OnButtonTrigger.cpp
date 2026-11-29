// App::PokeList::PokeListWazaSodateyaDraw::OnButtonTrigger @ 0x002ebaa8 (160-byte
// retail span, 0x002ebaa8..0x002ebb48).
//
// Draw slot 0x74: button handler for the cursor device. Trigger 0x10 starts the
// selected action when the cursor is below six, trigger 0x20 starts action 7.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDraw15OnButtonTriggerEPN4gfl22ui6ButtonE
//
// Lane: asm. The pin declares no parameter while r1 is the button object the
// body tests, and the bounded cursor compare folds into `movls`/`blls`.
//
// C++ equivalent:
//   bool PokeListWazaSodateyaDraw::OnButtonTrigger(void* pButton)
//   {
//       if (m_pFade == NULL) return false;                // +0x88
//       if (m_pMenu != NULL) func_002df484(m_pMenu);      // +0xc8
//       void* pButtonManager = func_004a8b9c(m_pTool);
//       if (func_004b5064(pButton, 0x10, 0) != 0)
//       {
//           if (m_pMenu == NULL) return true;
//           s32 sel = func_002df5e0(m_pMenu, 3);
//           if (sel <= 5) func_002f326c(pButtonManager, sel);
//       }
//       else if (func_004b5064(pButton, 0x20, 0) != 0)
//       {
//           func_002f326c(pButtonManager, 7);
//       }
//       return true;
//   }

extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDraw15OnButtonTriggerEPN4gfl22ui6ButtonE()
{
    IMPORT func_002df484
    IMPORT func_004a8b9c
    IMPORT func_004b5064
    IMPORT func_002df5e0
    IMPORT func_002f326c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    mov r5, r1
    cmp r0, #0
    beq L_002ebb44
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
    beq L_002ebb18
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002ebb40
    mov r1, #3
    bl func_002df5e0
    cmp r0, #5
    mov r1, r0
    movls r0, r6
    blls func_002f326c
    b L_002ebb40
L_002ebb18
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_002ebb40
    mov r1, #7
    mov r0, r6
    bl func_002f326c
L_002ebb40
    mov r0, #1
L_002ebb44
    pop {r4, r5, r6, pc}
}
}
