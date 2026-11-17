// app::tool::ButtonManager::~ButtonManager @ 0x002f5290 (180-byte retail span,
// 0x002f5290..0x002f5344; vtable slot 0x00, complete-object variant).
// Complete-object teardown: releases the ProcessManager at +0x28 through its
// deleting slot, then walks the Button array at +0x10 (count at +0x18), deletes
// every element still present and clears its slot, and frees the array itself.
//
// Image symbol: _ZN3app4tool13ButtonManagerD1Ev
//
// Lane: asm. Three shapes have no source form here: the vptr literal 0x006469d0
// (table 0x006469c8 + 8) where C++ stores a _ZTVN3app4tool13ButtonManagerE
// reference; the empty element branch, which keeps the four-zero argument setup
// of a compiled-out call plus the `mov r0, r0` interworking pad and then re-reads
// the slot; and the `ldr r1,[r0]; ldr r1,[r1,#4]; blx r1` slot-1 deletes. The pin
// is the header's only virtual (include/app/tool/ButtonManager.h), so a C++
// definition is the key function and would place the deleting body 0x002f51d8
// here as well.
#include <app/tool/ButtonManager.h>

extern "C"
{
__asm void _ZN3app4tool13ButtonManagerD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #40]
    ldr r1, =0x006469d0
    mov r6, #0
    cmp r0, #0
    str r1, [r5]
    beq L_002f52c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r5, #40]
L_002f52c0
    ldr r0, [r5, #24]
    mov r4, #0
    cmp r0, #0
    bls L_002f5330
L_002f52d0
    ldr r0, [r5, #16]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne L_002f5304
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r5, #16]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_002f5320
L_002f5304
    ldr r0, [r5, #16]
    ldr r0, [r0, r4, lsl #2]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #16]
    str r6, [r0, r4, lsl #2]
L_002f5320
    ldr r0, [r5, #24]
    add r4, r4, #1
    cmp r0, r4
    bhi L_002f52d0
L_002f5330
    ldr r0, [r5, #16]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
