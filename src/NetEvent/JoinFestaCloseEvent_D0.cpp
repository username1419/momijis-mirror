// NetEvent::JoinFestaCloseEvent vtable slot +0x4: deleting destructor
//
// Retail span 0x00438520 (76 bytes).

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaCloseEventD0Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_004bf0a0
    IMPORT func_003f14bc
    IMPORT func_003f151c
    IMPORT func_003f8c1c
    IMPORT _ZN5Field16EventMapJumpCoreD1Ev
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #56]
    str r0, [r4]
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r5, r0
    bl func_004bf0a0
    cmp r0, #0
    movne r0, r5
    blne func_003f14bc
    mov r0, r5
    bl func_003f151c
    mov r0, #32
    bl func_003f8c1c
    mov r0, r4
    bl _ZN5Field16EventMapJumpCoreD1Ev
    pop {r4, r5, r6, lr}
    b _ZdlPv
    dcd 0x0064c9d8
}
}
