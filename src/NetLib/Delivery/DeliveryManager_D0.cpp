// NetLib::Delivery::DeliveryManager deleting destructor @ 0x003f2c70 (retail span
// 0x003f2c70..0x003f2cc4, 84 bytes: 76 of code plus two literal pool words; vtable slot 0x10).
// Stores the DeliveryManager vptr, runs NetLib::Delivery::DeliveryManager::Finalize
// (0x003f2708), asserts that the singleton pointer at 0x006a3978 is still set, clears it and
// frees the object with operator delete.
//
// Image symbol: _ZN6NetLib8Delivery15DeliveryManagerD0Ev
//
// Embedded asm: the vptr and the singleton slot are fixed pool literals with no relocatable
// _ZTV or symbol reference, and the assert survives as a zeroed-argument GFLassertStop call.

#include <NetLib/Delivery/DeliveryManager.h>

extern "C"
{
// C++ shape: Finalize(); assert the manager pointer is set; clear it; operator delete(this).
__asm void _ZN6NetLib8Delivery15DeliveryManagerD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    IMPORT func_003f2708
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #60]
    str r0, [r4]
    mov r0, r4
    bl func_003f2708
    ldr r5, [pc, #48]
    ldr r0, [r5]
    cmp r0, #0
    bne L_003f2ca8
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_003f2ca8
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064b7ac
    DCD 0x006a3978
}
}
