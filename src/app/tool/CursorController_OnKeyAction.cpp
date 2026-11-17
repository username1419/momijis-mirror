// app::tool::CursorController::OnKeyAction @ 0x002f9ee0 (388-byte retail span,
// 0x002f9ee0..0x002fa064).
// Vtable slot 0x18: routes one input frame to the cursor it owns. Only the
// direction repeats matter here: the confirm key notifies the listener at +0x58
// and consumes the frame, and each D-pad / circle-pad direction is mapped to its
// own cursor slot. Reports 1 while the cursor is hidden, missing or not visible,
// so the caller keeps looking for a consumer.
//
// Image symbol: _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
//
// C++ equivalent:
//   u32 CursorController::OnKeyAction(void* pButton, void* pVector, void* pVector2)
//   {
//       u32 result = 1;
//       if (!m_bVisible || m_pMenuCursor == NULL)   return 1;
//       if (MenuCursor_IsVisible(m_pMenuCursor, 3) == 0) return 1;
//       if (Button_IsTrigger(pButton, 0x10, 0) != 0)
//       {
//           result = 0;
//           if (pListener != NULL) pListener->OnButtonSelected(this, 1);
//       }
//       else if (VectorDevice_IsRepeat(pVector, 4) != 0)
//           result = CursorSlot7(VectorDevice_IsTrigger(pVector, 4));
//       else if (VectorDevice_IsRepeat(pVector, 8) != 0)
//           result = CursorSlot8(VectorDevice_IsTrigger(pVector, 8));
//       else if (VectorDevice_IsRepeat(pVector, 1) != 0)
//           result = CursorSlot9(VectorDevice_IsTrigger(pVector, 1));
//       else if (VectorDevice_IsRepeat(pVector, 2) != 0)
//           result = CursorSlot10(VectorDevice_IsTrigger(pVector, 2));
//       return result;
//   }
//
// Embedded asm: written as the if/else chain above (with the direction slots
// reached through a one-parameter view of the vtable, because the pinned
// `vfunc_8Eji` arity does not fit this call site) armcc reproduces the body for
// all 388 bytes except the six instructions of the confirm branch: retail hoists
// `mov r1, r4` and `mov r2, #1` above the listener null test and keeps the vptr
// in r3, armcc sinks the argument setup into the taken branch and uses r1 for the
// vptr. Four spellings (inline cast, local listener pointer, early `return 1` vs
// `return result`, one-parameter vtable view) all schedule it the second way.
extern "C"
{
__asm void _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_()
{
    IMPORT func_002f0c0c
    IMPORT func_004b5064
    IMPORT func_004b47bc
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldrb r0, [r0, #0x5c]
    mov r7, r2
    mov r5, #1
    cmp r0, #0
    ldrne r0, [r4, #0x54]
    cmpne r0, #0
    beq L_2f9f58
    mov r1, #3
    bl func_002f0c0c
    cmp r0, #0
    beq L_2f9f58
    mov r2, #0
    mov r1, #0x10
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq L_2f9f60
    ldr r0, [r4, #0x58]
    mov r5, #0
    mov r1, r4
    cmp r0, #0
    mov r2, #1
    beq L_2fa05c
    ldr r3, [r0]
    ldr r3, [r3, #8]
    blx r3
    b L_2fa05c
L_2f9f58
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
L_2f9f60
    mov r1, #4
    mov r0, r7
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_2f9fa0
    mov r1, #4
    mov r0, r7
    bl func_004b47e0
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #0x1c]
    blx r2
    mov r5, r0
    b L_2fa05c
L_2f9fa0
    mov r1, #8
    mov r0, r7
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_2f9fe0
    mov r1, #8
    mov r0, r7
    bl func_004b47e0
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #0x20]
    blx r2
    mov r5, r0
    b L_2fa05c
L_2f9fe0
    mov r1, #1
    mov r0, r7
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_2fa020
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #0x24]
    blx r2
    mov r5, r0
    b L_2fa05c
L_2fa020
    mov r1, #2
    mov r0, r7
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_2fa05c
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #0x28]
    blx r2
    mov r5, r0
L_2fa05c
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
}
}
