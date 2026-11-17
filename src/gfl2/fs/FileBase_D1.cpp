// gfl2::fs::FileBase::~FileBase @ 0x0034b85c (retail span 0x0034b85c..
// 0x0034b8ec, 144 bytes, one literal word).
// Complete-object destructor: it restores retail's vptr and cancels the file
// object at +0x4. A missing object contributes RESULT_FILE_NOT_OPEN to the
// throw-away result; otherwise the driver's close result is merged in, the
// object is deleted through its second vtable slot and the pointer is cleared.
//
// Image symbol: _ZN4gfl22fs8FileBaseD1Ev
//
// Lane: asm. One C++ destructor body emits the D0/D1/D2 group and only the
// complete variant has a scatter region, and the vptr store names the fixed
// address 0x006487d0 where C++ would store _ZTV<FileBase>
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs8FileBaseD1Ev()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT func_00344ee8
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #124]
    sub sp, sp, #16
    str r0, [r4]
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L_0034b8d0
    add r0, sp, #8
    bl func_00344ee8
    ldr r1, [sp, #8]
    ldr r2, [sp]
    ldr r0, [sp, #12]
    orr r1, r1, r2
    str r1, [sp]
    ldr r1, [sp, #4]
    orr r0, r0, r1
    str r0, [sp, #4]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0034b8dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
    b L_0034b8dc
L_0034b8d0
    ldr r0, [sp]
    orr r0, r0, #0x4000000
    str r0, [sp]
L_0034b8dc
    add sp, sp, #16
    mov r0, r4
    pop {r4, pc}
    DCD 0x006487d0
}
}
