// gfl2::str::MsgData::~MsgData @ 0x0035eb48 (retail span 0x0035eb48..0x0035ebf8,
// 176 bytes, last word is the vptr): the complete-object destructor. It
// republishes the vptr, frees the message block and the header block, closes the
// message archive through the file manager's synchronous close request (built in
// a 0x20-byte stack frame: archive id, message id, priority 0x10, heap, flag 0,
// null complete event) and finally frees the archive id pointer.
//
// Image symbol: _ZN4gfl23str7MsgDataD1Ev
//
// Lane: non-deleting (complete-object) destructor. `~MsgData()` in C++ also emits
// the D0 and D2 variants and _ZTVMsgData, none of which have a scatter region
// (notes/asm_to_cpp.md), and the body's first store is the fixed vptr literal
// 0x006490bc, which source cannot spell.
extern "C"
{
__asm void _ZN4gfl23str7MsgDataD1Ev()
{
    IMPORT func_00347738
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    ldr r1, [r0, #0x24]
    mov r4, r0
    ldr r0, =0x006490bc
    sub sp, sp, #0x20
    cmp r1, #0
    str r0, [r4]
    beq L_0035ebdc
    ldr r0, [r4, #0x18]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #0x14]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #0x24]
    cmp r0, #0
    beq L_0035ebdc
    mov r0, #0
    mvn r3, #0
    mov r1, #0x10
    mov r2, #1
    str r3, [sp, #4]
    strb r1, [sp, #8]
    str r0, [sp, #0xc]
    strb r2, [sp, #0x10]
    str r0, [sp, #0x14]
    str r0, [sp, #0x18]
    ldr r1, [r4, #0x28]
    str r1, [sp]
    ldr r1, [r4, #0x2c]
    str r1, [sp, #4]
    ldr r1, [r4, #4]
    strb r0, [sp, #0x10]
    str r1, [sp, #0xc]
    ldr r0, [r4, #0x24]
    mov r1, sp
    bl func_00347738
L_0035ebdc
    ldr r0, [r4, #0x28]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add sp, sp, #0x20
    mov r0, r4
    pop {r4, pc}
}
}
