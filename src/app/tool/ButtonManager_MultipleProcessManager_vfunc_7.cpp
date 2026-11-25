// app::tool::ButtonManager::MultipleProcessManager::vfunc_7 -- vtable slot 0x1c:
// id (+0x4) of the first widget that latched a repeat (+0x4f) and still has
// +0x4d set, else -1.
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager22GetLongPressedButtonIdEv()
{
    ldr r1, [r0, #8]
    ldr r3, [r1]
    mov r1, #0
    cmp r3, #0
    ldrhi r0, [r0, #4]
    bls L_004a9c7c
L_004a9c4c
    ldr r2, [r0, r1, lsl #2]
    ldrb r12, [r2, #79]
    cmp r12, #0
    ldrbne r2, [r2, #77]
    cmpne r2, #0
    beq L_004a9c70
    ldr r0, [r0, r1, lsl #2]
    ldr r0, [r0, #4]
    bx lr
L_004a9c70
    add r1, r1, #1
    cmp r3, r1
    bhi L_004a9c4c
L_004a9c7c
    mvn r0, #0
    bx lr
}
}
