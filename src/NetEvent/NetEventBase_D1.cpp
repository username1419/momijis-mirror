// NetEvent::NetEventBase vtable slot +0x0: complete destructor
//
// Retail span 0x00434770 (60 bytes).

extern "C"
{
__asm void _ZN8NetEvent12NetEventBaseD1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1434
    IMPORT _ZN7GameSys9GameEventD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    add r1, r0, #40
    str r0, [r4]
    str r1, [r4, #24]
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_0043479c
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    bl func_003f1434
L_0043479c
    mov r0, r4
    pop {r4, lr}
    b _ZN7GameSys9GameEventD1Ev
    dcd 0x0064c808
}
}
