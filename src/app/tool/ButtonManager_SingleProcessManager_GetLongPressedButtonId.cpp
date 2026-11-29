// app::tool::ButtonManager::SingleProcessManager::GetLongPressedButtonId @ 0x004a99c8 (retail
// span 0x004a99c8..0x004a9a00, 56 bytes).
//
// Reports the widget being processed: asks the state query in vtable slot 0x2c
// whether a widget is active and, if it is, returns the id (+0x4) of the element
// at the remembered index (+0x10); -1 otherwise.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager22GetLongPressedButtonIdEv
//
// Lane: asm. The body advances `this` with a pre-indexed writeback
// (`ldr r0,[r4,#4]!`) and then indexes off the moved pointer, a schedule no C++
// member access produces; the widget id at +0x4 also sits behind the header's
// `void* pButtonArray`, which only a cast or a member retype could reach.
//
// C++ equivalent:
//   s32 app::tool::ButtonManager::SingleProcessManager::GetLongPressedButtonId(void)
//   {
//       if (vfunc_11() == 0)                         // vtable slot 0x2c
//           return -1;
//       Button* pButton = pButtonArray[dwIndex];     // +0x4 array, +0x10 index
//       return pButton->buttonId;                    // +0x4
//   }
extern "C"
{
__asm void _ZN3app4tool13ButtonManager20SingleProcessManager22GetLongPressedButtonIdEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #44]
    mov r0, r4
    blx r1
    cmp r0, #0
    mvneq r0, #0
    beq L_004a9950
    ldr r0, [r4, #4]!
    ldr r1, [r4, #12]
    ldr r0, [r0, r1, lsl #2]
    ldr r0, [r0, #4]
L_004a9950
    pop {r4, pc}
}
}
