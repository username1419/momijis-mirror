// gfl2::imagedb::ImageDBAccessor::~ImageDBAccessor @ 0x0036865c (retail span
// 0x0036865c..0x003686fc, 160 bytes, ending in the vptr literal).
// Stores the literal vptr 0x00649608 and, when the flag at +0x2c is set, tears the
// image database down: closes the database, frees the two table blocks at +0x18 and
// +0x1c, finalises and deletes the fnd heap at +0x8, frees the raw block at +0x4 and
// clears the flag.
//
// Image symbol: _ZN4gfl27imagedb15ImageDBAccessorD1Ev
//
// Embedded asm: fixed-literal vptr store, a finalise call on the +4-adjusted heap
// subobject, and the null-guarded clear order retail keeps across the five releases.
//
// C++ shape: vptr = 0x00649608; if (!bUnk2c) return; close the database, free the
// tables at +0x18 and +0x1c, finalise and delete the heap at +0x8, free +0x4, clear
// +0x2c.
extern "C"
{
__asm void _ZN4gfl27imagedb15ImageDBAccessorD1Ev()
{
    IMPORT func_003bed30
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0017609c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #140]
    str r0, [r4]
    ldrb r0, [r4, #44]
    cmp r0, #0
    beq L_003686f0
    bl func_003bed30
    ldr r0, [r4, #24]
    mov r5, #0
    cmp r0, #0
    beq L_00368694
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #24]
L_00368694
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003686a8
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #28]
L_003686a8
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003686d8
    add r0, r0, #4
    bl func_0017609c
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003686d8
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    str r5, [r4, #8]
L_003686d8
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003686ec
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #4]
L_003686ec
    strb r5, [r4, #44]
L_003686f0
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00649608
}
}
