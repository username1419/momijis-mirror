// Savedata::Sodateya slot +0x0c: payload size 0x200.
//
// Retail span 0x0045aaf0 (52 bytes). Only 8 bytes belong to this virtual; the
// 44 bytes at 0x0045aaf8 are a Ghidra-un-split neighbour (the inline
// "set daycare slot flag" helper) that the csv has no row for, so they are
// reproduced verbatim to fill the span.
extern "C"
{
__asm void _ZN8Savedata8Sodateya14GetPayloadSizeEv()
{
    IMPORT func_004ae798
    mov r0, #0x200
    bx lr
    mov ip, #0xe9
    add r0, r0, r1, lsl #9
    push {r4, lr}
    mla r4, r2, ip, r0
    mov r0, r3
    add r4, r4, #8
    add r1, r4, #1
    bl func_004ae798
    mov r0, #1
    strb r0, [r4]
    pop {r4, pc}
}
}
