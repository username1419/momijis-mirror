// app::tool::ButtonManager::MultipleProcessManager::vfunc_12 @ 0x002f38a8
// (retail span 0x002f38a8..0x002f3934, 140 bytes).
//
// Starts the widget with the requested id and returns at the first one it
// starts: the widget must pass the manager's own check, be active (+0x39) and
// idle (+0x4b == 0), after which its +0x63 flag is set and its input state moves
// to 2. No index is remembered, so every widget with that id is considered.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager8vfunc_12Ev
//
// Lane: asm. The header declares vfunc_12(u8) but the image symbol is
// zero-parameter (`...8vfunc_12Ev`), so the id the body reads from r1 cannot be
// written without respelling the symbol. The widget fields it touches
// (+0x4/+0x39/+0x4b/+0x63) are also only reachable through `void*
// pButtonArray`, which needs a cast or a member retype the lane forbids.
//
// C++ equivalent:
//   void app::tool::ButtonManager::MultipleProcessManager::vfunc_12(u8 buttonId)
//   {
//       for (u32 i = 0; i < *pButtonCount; i++)        // +0x8
//       {
//           Button* pButton = pButtonArray[i];         // header types it void*
//           if (pButton->buttonId != buttonId)         // +0x4
//               continue;
//           if (!func_004a9d40(pButton))               // manager-side check
//               continue;
//           if (!pButton->isActive)                    // +0x39
//               continue;
//           if (pButton->inputState != 0)              // +0x4b
//               continue;
//           pButton->flag0x63 = 1;                     // +0x63
//           pButton->inputState = 2;                   // +0x4b
//           return;
//       }
//   }
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager8vfunc_12Ev()
{
    IMPORT func_004a9d40
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldr r0, [r0, #8]
    mov r4, #0
    ldr r0, [r0]
    cmp r0, #0
    bls L_002f391c
L_002f38c8
    ldr r0, [r5, #4]
    ldr r6, [r0, r4, lsl #2]
    ldr r0, [r6, #4]
    cmp r0, r7
    bne L_002f3908
    mov r0, r6
    bl func_004a9d40
    cmp r0, #0
    nop
    beq L_002f3908
    ldrb r0, [r6, #57]
    cmp r0, #0
    beq L_002f3908
    ldrb r0, [r6, #75]
    cmp r0, #0
    beq L_002f3920
L_002f3908
    ldr r0, [r5, #8]
    add r4, r4, #1
    ldr r0, [r0]
    cmp r0, r4
    bhi L_002f38c8
L_002f391c
    pop {r4, r5, r6, r7, r8, pc}
L_002f3920
    mov r1, #1
    mov r0, #2
    strb r1, [r6, #99]
    strb r0, [r6, #75]
    pop {r4, r5, r6, r7, r8, pc}
}
}
