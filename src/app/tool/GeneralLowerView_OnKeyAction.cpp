// GeneralLowerView::OnKeyAction @ 0x002fa528 (312-byte retail span,
// 0x002fa528..0x002fa660; the pool holds the key table 0x005bc418 and the null
// action cell 0x005bc550).
//
// View slot +0x5c: give the input frame to the embedded cursor controller first,
// and only when it consumes the frame with result 1 walk the six button
// assignments at +0x120..+0x134, test each bound key through the button and start
// the matching action on the button manager at +0x10. Returns 0 when an action
// started, otherwise the cursor result or 1.
//
// Image symbol: _ZN3app4tool16GeneralLowerView11OnKeyActionEPvS2_S2_
//
// Lane: asm. Retail builds the six key/action pairs with twelve unrolled stores
// (keys from 0x005bc418 + 0x40, actions from +0x120) and keeps a `nop` between the
// IsTrigger compare and its branch; no C++ shape reproduces either.
//
// C++ equivalent:
//   s32 app::tool::GeneralLowerView::OnKeyAction(void* pButton, void* pVector,
//                                             void* pVector2)
//   {
//       app::tool::ButtonManager* pManager = m_pButtonManager;   // +0x10
//       if (IsButtonAnimation())                 // UIResponder slot +0x20
//           return 0;
//       s32 result = m_cursor.OnKeyAction(pButton, pVector, pVector2);
//       if (result != 1)
//           return result;
//       for (u32 i = 0; i < 6; i++)
//       {
//           if (m_buttonAssign[i] == *pNullAction)   // 0x005bc550
//               continue;
//           if (func_004b5064(pButton, s_keys[i], 0))   // Button::IsTrigger
//           {
//               pManager->StartSelectedAct(m_buttonAssign[i]);
//               return 0;
//           }
//       }
//       return 1;
//   }

extern "C"
{
__asm void _ZN3app4tool16GeneralLowerView11OnKeyActionEPvS2_S2_()
{
    IMPORT _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
    IMPORT func_004b5064
    IMPORT func_002f326c
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x34
    mov r6, r1
    mov r5, r2
    mov r7, r3
    mov r4, r0
    ldr r0, [r0, #0x10]
    mov r8, r0
    ldr r0, [r4]
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #0
    bne L_2fa638
    mov r3, r7
    mov r2, r5
    mov r1, r6
    add r0, r4, #0xac
    bl _ZN3app4tool16CursorController11OnKeyActionEPvS2_S2_
    cmp r0, #1
    mov r5, r0
    bne L_2fa638
    ldr r0, =0x005bc418
    ldr r9, =0x005bc550
    mov r7, sp
    ldr r1, [r0, #0x40]
    ldr r2, [r0, #0x48]
    ldr r3, [r0, #0x50]
    ldr ip, [r0, #0x58]
    str r1, [sp]
    str r2, [sp, #8]
    str r3, [sp, #0x10]
    str ip, [sp, #0x18]
    ldr r1, [r0, #0x60]
    ldr r0, [r0, #0x68]
    str r1, [sp, #0x20]
    str r0, [sp, #0x28]
    ldr r0, [r4, #0x120]
    str r0, [sp, #4]
    ldr r0, [r4, #0x124]
    str r0, [sp, #0xc]
    ldr r0, [r4, #0x128]
    str r0, [sp, #0x14]
    ldr r0, [r4, #0x12c]
    str r0, [sp, #0x1c]
    ldr r0, [r4, #0x130]
    str r0, [sp, #0x24]
    ldr r0, [r4, #0x134]
    mov r4, #0
    str r0, [sp, #0x2c]
L_2fa5f4
    add r0, r7, r4, lsl #3
    ldr r1, [r9]
    ldr r2, [r0, #4]
    cmp r2, r1
    beq L_2fa640
    ldr r1, [r0]
    mov r2, #0
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq L_2fa640
    add r0, r7, r4, lsl #3
    ldr r1, [r0, #4]
    mov r0, r8
    bl func_002f326c
    mov r0, #0
L_2fa638
    add sp, sp, #0x34
    pop {r4, r5, r6, r7, r8, r9, pc}
L_2fa640
    add r4, r4, #1
    cmp r4, #6
    bcc L_2fa5f4
    add sp, sp, #0x34
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
