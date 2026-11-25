// C++: void vfunc_8(int arg)
// Calls slot 2 of both listeners at +0x24 and +0x28.
//
// Retail span 0x004866c4 (64 bytes).

#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager15NotifyListenersEPv()
{
    push {r4, r5, r6, lr}
    mov r6, r1
    mov r5, r0
    mov r4, #0
|L004866d4|
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #36]
    cmp r0, #0
    beq |L004866f4|
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r6
    blx r2
|L004866f4|
    add r4, r4, #1
    cmp r4, #2
    bcc |L004866d4|
    pop {r4, r5, r6, pc}
}
}
