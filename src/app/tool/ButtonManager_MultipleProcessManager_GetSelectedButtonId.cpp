// app::tool::ButtonManager::MultipleProcessManager::GetSelectedButtonId @ 0x004a9ba0
// (retail span 0x004a9ba0..0x004a9be8, 72 bytes).
//
// Reports the widget that has already been notified: returns the id (+0x4) of
// the first element whose +0x4c flag is set, and -1 when the array has no such
// element or is empty. The array length is read from *pButtonCount on entry.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager19GetSelectedButtonIdEv
//
// Lane: asm. The declared return type matches the image symbol, but the per
// widget flag at +0x4c belongs to app::tool::ButtonManager::Button, and this
// header types its array as `void* pButtonArray`; reaching the flag needs a cast
// (source_style.md section 6) or a member retype, neither of which this lane
// allows. Retail also reloads the count word every iteration through `[r0]`,
// which a hoisted C++ loop bound does not reproduce.
//
// C++ equivalent:
//   s32 app::tool::ButtonManager::MultipleProcessManager::GetSelectedButtonId(void)
//   {
//       for (u32 i = 0; i < *pButtonCount; i++)       // +0x8, re-read per pass
//       {
//           Button* pButton = pButtonArray[i];        // header types it void*
//           if (pButton->notified)                    // +0x4c
//               return pButton->buttonId;             // +0x4
//       }
//       return -1;
//   }
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager19GetSelectedButtonIdEv()
{
    ldr r1, [r0, #8]
    ldr r2, [r1]
    mov r1, #0
    cmp r2, #0
    ldrhi r0, [r0, #4]
    bls L_004a9be0
L_004a9bb8
    ldr r3, [r0, r1, lsl #2]
    ldrb r3, [r3, #76]
    cmp r3, #0
    beq L_004a9bd4
    ldr r0, [r0, r1, lsl #2]
    ldr r0, [r0, #4]
    bx lr
L_004a9bd4
    add r1, r1, #1
    cmp r2, r1
    bhi L_004a9bb8
L_004a9be0
    mvn r0, #0
    bx lr
}
}
