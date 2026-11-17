// gfl2::fs::FileCoreBase::~FileCoreBase @ 0x00345028 (retail span 0x00345028..
// 0x003450bc, 148 bytes).
// Deleting destructor: it restores retail's vptr and, when the core is marked
// open at +0x11, asks the device to release the file through its fourth vtable
// slot, merges that result into a throw-away one, frees the buffer at +0x8 and
// clears the three words that described it. The object then goes to operator
// delete.
//
// Image symbol: _ZN4gfl22fs12FileCoreBaseD0Ev
//
// Lane: asm. One C++ `~FileCoreBase()` emits the D0/D1/D2 group and only the
// deleting variant owns a scatter region, and the vptr store names the fixed
// address 0x00648584 where C++ would store _ZTV<FileCoreBase>
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs12FileCoreBaseD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [pc, #128]
    sub sp, sp, #20
    str r0, [r4]
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldrb r0, [r4, #17]
    cmp r0, #0
    beq L_003450a8
    ldr r1, [r4]
    ldrb r2, [r4, #16]
    add r0, sp, #8
    ldr r3, [r1, #12]
    mov r1, r4
    blx r3
    ldr r2, [sp]
    ldrd r0, [sp, #8]
    mov r5, #0
    orr r0, r0, r2
    str r0, [sp]
    ldr r0, [sp, #4]
    orr r0, r0, r1
    str r0, [sp, #4]
    strb r5, [r4, #17]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003450a0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_003450a0
    str r5, [r4, #12]
    str r5, [r4, #4]
L_003450a8
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, lr}
    b _ZdlPv
    DCD 0x00648584
}
}
