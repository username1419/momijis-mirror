// NetAppLib::Message::MessageUtility::~MessageUtility @ 0x0047c9b4 (288-byte
// retail span, 0x0047c9b4..0x0047cad4).
//
// Complete-object destructor: republishes the vtable (0x0064e24c), walks the
// red-black tree rooted at +0x10 and releases each node's object at +0x10
// through slot 1, destroys the WordSet at +0x34 (func_003d3cfc) and the StrBuf at
// +0x24, then frees the pointer at +0x0c with `delete` and the array at +0x14
// with `delete[]`, zeroing the words of both vectors.
//
// Image symbol: _ZN9NetAppLib7Message14MessageUtilityD1Ev
//
// Lane: vptr literal on a class with no header. Retail stores 0x0064e24c where a
// destructor stores `_ZTV` for its class, and with no
// include/NetAppLib/Message/MessageUtility.h a definition here would be the
// class's key function and place `_ZTV`, which has no scatter region. The tree
// teardown also dispatches through `ldr r1,[r1,#4]; blx r1` on nodes no
// declaration types.

extern "C"
{
__asm void _ZN9NetAppLib7Message14MessageUtilityD1Ev()
{
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    IMPORT func_003d3cfc
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [pc, #268]
    str r0, [r6]
    ldr r4, [r6, #16]
    cmp r4, #0
    ldrne r0, [r4]
    ldreq r4, [r6, #12]
    cmpne r0, #0
    beq |L0047c9ec|
|L0047c9dc|
    mov r4, r0
    ldr r0, [r0]
    cmp r0, #0
    bne |L0047c9dc|
|L0047c9ec|
    ldr r5, [r6, #12]
|L0047c9f0|
    cmp r4, r5
    beq |L0047ca74|
    ldr r0, [r4, #16]
    cmp r0, #0
    beq |L0047ca10|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L0047ca10|
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0047ca40|
    mov r4, r0
    ldr r0, [r0]
    cmp r0, #0
    beq |L0047c9f0|
|L0047ca2c|
    ldr r4, [r4]
    ldr r0, [r4]
    cmp r0, #0
    bne |L0047ca2c|
    b |L0047c9f0|
|L0047ca40|
    ldr r0, [r4, #8]
    ldr r2, [r0, #4]
    cmp r4, r2
    bne |L0047ca64|
|L0047ca50|
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [r0, #4]
    cmp r4, r1
    beq |L0047ca50|
|L0047ca64|
    ldr r1, [r4, #4]
    cmp r1, r0
    movne r4, r0
    b |L0047c9f0|
|L0047ca74|
    add r0, r6, #52
    bl func_003d3cfc
    sub r0, r0, #16
    nop
    bl _ZN4gfl23str6StrBufD1Ev
    sub r4, r0, #24
    ldr r0, [r0, #-16]
    mov r5, #0
    cmp r0, #0
    beq |L0047caa4|
    bl _ZdaPv
    str r5, [r4, #8]
|L0047caa4|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0047cab8|
    bl _ZdlPv
    str r5, [r4]
|L0047cab8|
    str r5, [r4, #4]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r0, r4, #12
    str r5, [r4, #20]
    pop {r4, r5, r6, pc}
    DCD 0x0064e24c
}
}
