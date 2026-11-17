// gfl2::str::MsgData::~MsgData @ 0x0035ea94 (retail span 0x0035ea94..0x0035eb48,
// 180 bytes; ends in the literal pool holding the vptr 0x006490bc).
//
// Deleting destructor, class table slot 1: republishes the vptr, frees the blocks
// at +0x18 and +0x14, passes the object at +0x24 a 0x20-byte description built on
// the stack, frees the block at +0x28, then tail-calls operator delete.
//
// Image symbol: _ZN4gfl23str7MsgDataD0Ev
//
// Embedded asm: the vptr store is a fixed literal and the last step is a bare
// `b _ZdlPv` after the frame is popped, which a C++ destructor body does not spell.
//
// C++ shape: the release above, then operator delete(this).
extern "C"
{
__asm void _ZN4gfl23str7MsgDataD0Ev()
{
    IMPORT func_00347738
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x006490bc
    ldr r1, [r0, #0x24]
    sub sp, sp, #0x20
    mov r4, r0
    cmp r1, #0
    str r2, [r0]
    beq L_0035eb28
    ldr r0, [r4, #0x18]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #0x14]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #0x24]
    cmp r0, #0
    beq L_0035eb28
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
L_0035eb28
    ldr r0, [r4, #0x28]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    add sp, sp, #0x20
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
