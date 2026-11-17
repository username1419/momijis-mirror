// app::tool::ButtonManager::SingleProcessManager::vfunc_13 @ 0x002f34b4 (retail
// span 0x002f34b4..0x002f34f8, 68 bytes).
//
// Cancels the interaction the manager is tracking: when the state byte (+0xc) is
// 1 the widget at the remembered index (+0x10) is cancelled through
// func_002f4c80 and its +0x4b input state is cleared, after which the state
// byte returns to 0 and the remembered index is moved past the end of the array
// (a widget id equal to *pButtonCount matches nothing).
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_13Ev
//
// Lane: asm. The signature matches, but the body clears the widget byte at +0x4b
// of an element taken from `void* pButtonArray`, and that field belongs to
// app::tool::ButtonManager::Button's own header; reaching it needs a cast
// (source_style.md section 6) or a member retype, neither of which this lane
// allows.
//
// C++ equivalent:
//   void app::tool::ButtonManager::SingleProcessManager::vfunc_13(void)
//   {
//       if (bState == 1)                        // +0xc
//       {
//           Button* pButton = pButtonArray[dwIndex];    // +0x4, +0x10
//           func_002f4c80(pButton);
//           pButton->inputState = 0;                    // +0x4b
//       }
//       bState = 0;                             // +0xc
//       dwIndex = *pButtonCount;                // +0x10, one past the end
//   }
extern "C"
{
__asm void _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_13Ev()
{
    IMPORT func_002f4c80
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #12]
    mov r6, #0
    cmp r0, #1
    bne L_002f34e4
    ldr r0, [r4, #4]
    ldr r1, [r4, #16]
    ldr r5, [r0, r1, lsl #2]
    mov r0, r5
    bl func_002f4c80
    strb r6, [r5, #75]
L_002f34e4
    strb r6, [r4, #12]
    ldr r0, [r4, #8]
    ldr r0, [r0]
    str r0, [r4, #16]
    pop {r4, r5, r6, pc}
}
}
