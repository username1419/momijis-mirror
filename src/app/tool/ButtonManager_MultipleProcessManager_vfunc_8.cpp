// app::tool::ButtonManager::MultipleProcessManager::vfunc_8 -- vtable slot 0x20:
// true when any widget has its +0x4c flag set.
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager10IsNotifiedEv()
{
    ldr r1, [r0, #8]
    ldr r2, [r1]
    mov r1, #0
    cmp r2, #0
    ldrhi r0, [r0, #4]
    bls L_004a9ac4
L_004a9aa0
    ldr r3, [r0, r1, lsl #2]
    ldrb r3, [r3, #76]
    cmp r3, #0
    beq L_004a9ab8
    mov r0, #1
    bx lr
L_004a9ab8
    add r1, r1, #1
    cmp r2, r1
    bhi L_004a9aa0
L_004a9ac4
    mov r0, #0
    bx lr
}
}
