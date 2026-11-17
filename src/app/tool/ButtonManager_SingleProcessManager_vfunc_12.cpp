// app::tool::ButtonManager::SingleProcessManager::vfunc_12 @ 0x002f34f8 (retail span
// 0x002f34f8..0x002f358c, 148 bytes), vtable slot 0x30. Finds the widget in the array at +0x4
// whose id (+0x4) matches r1, that func_004a9d40 accepts, and that is enabled (+0x39) and idle
// (+0x4b == 0); it then sets +0x63, puts the widget in state 2 (+0x4b), remembers the index at
// +0x10 and marks the manager busy (+0xc). A manager that is already busy (+0xc != 0) skips
// every candidate, so nothing starts twice.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_12Ev
//
// Embedded asm: the five conditions fold into one chain that shares a single mismatch target
// and the success block writes four fields before returning; the C++ form splits the chain
// into separate branches with one exit each.

extern "C"
{
// C++ shape: for each widget i: if (id == nRequestId && !bBusy && Accepts(pWidget) &&
//            pWidget->bEnabled39 && pWidget->bState4b == 0) { start it; nIndex = i; ... }
__asm void _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_12Ev()
{
    IMPORT func_004a9d40
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #8]
    mov r4, #0
    ldr r0, [r0]
    cmp r0, #0
    bls L_002f356c
L_002f3518
    ldr r0, [r5, #4]
    ldr r7, [r0, r4, lsl #2]
    ldr r0, [r7, #4]
    cmp r0, r6
    ldrbeq r0, [r5, #12]
    cmpeq r0, #0
    bne L_002f3558
    mov r0, r7
    bl func_004a9d40
    cmp r0, #0
    ldrbne r0, [r7, #57]
    cmpne r0, #0
    beq L_002f3558
    ldrb r0, [r7, #75]
    cmp r0, #0
    beq L_002f3570
L_002f3558
    ldr r0, [r5, #8]
    add r4, r4, #1
    ldr r0, [r0]
    cmp r0, r4
    bhi L_002f3518
L_002f356c
    pop {r4, r5, r6, r7, r8, pc}
L_002f3570
    mov r0, #1
    mov r1, #2
    strb r0, [r7, #99]
    strb r1, [r7, #75]
    str r4, [r5, #16]
    strb r0, [r5, #12]
    pop {r4, r5, r6, r7, r8, pc}
}
}
