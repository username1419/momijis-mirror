// app::tool::ButtonManager::MultipleProcessManager::vfunc_4 @ 0x004a9b58 (retail span
// 0x004a9b58..0x004a9ba0, 72 bytes), vtable slot 0x10. Walks the widget array at +0x4 up to
// the count held by the container at +0x8 and returns the id (+0x4) of the first widget whose
// +0x4d flag is set, or -1 when no widget matches.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager18GetHoldingButtonIdEv
//
// Embedded asm: the array pointer is loaded only on the taken path after the count test, and
// the same count register serves both that test and the loop bound; a C++ `for` loads both
// fields before it tests either.

extern "C"
{
// C++ shape: pArray = pWidgets (+0x4), nCount = pContainer (+0x8)->count; return the id of
//            the first widget with bFlag4d set, else -1.
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager18GetHoldingButtonIdEv()
{
    ldr r1, [r0, #8]
    ldr r2, [r1]
    mov r1, #0
    cmp r2, #0
    ldrhi r0, [r0, #4]
    bls L_004a9b98
L_004a9b70
    ldr r3, [r0, r1, lsl #2]
    ldrb r3, [r3, #77]
    cmp r3, #0
    beq L_004a9b8c
    ldr r0, [r0, r1, lsl #2]
    ldr r0, [r0, #4]
    bx lr
L_004a9b8c
    add r1, r1, #1
    cmp r2, r1
    bhi L_004a9b70
L_004a9b98
    mvn r0, #0
    bx lr
}
}
