// app::tool::ButtonManager::SingleProcessManager::vfunc_5 -- vtable slot 0x14.
// Returns the id (+0x4) of the widget at the remembered index when the state
// query at the given vtable slot reports the current widget, else -1.
extern "C"
{
__asm void _ZN3app4tool13ButtonManager20SingleProcessManager19GetSelectedButtonIdEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #32]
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
