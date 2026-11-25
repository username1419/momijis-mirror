// app::tool::ButtonManager::SingleProcessManager::vfunc_6 @ 0x004a98d4 (retail span
// 0x004a98d4..0x004a990c, 56 bytes), vtable slot 0x18. Asks its own slot 0x28 (offset +0x28
// of the vtable) whether a widget is current and, when it is, returns the id (+0x4) of the
// widget at the index kept at +0x10; otherwise -1.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager19GetReleasedButtonIdEv
//
// Embedded asm: the array pointer and the index are fetched with one pre-indexed load and then
// two displacements off the same register, and the -1 return is the `mvneq` inside the flag
// chain; the C++ form takes three separate loads.

extern "C"
{
// C++ shape: if (!IsWidgetCurrent()) return -1; return pWidgets[nIndex10]->nId4;
__asm void _ZN3app4tool13ButtonManager20SingleProcessManager19GetReleasedButtonIdEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #40]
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
