// PokeTool::PersonalSort slot +0x34 (IOriginalData slot 1): reads byte 6 of
// the record returned by the virtual-base accessor at +0x10e0/-0x10e4 through
// 0x004ab044 with id 6.
//
// Retail span 0x00440958 (56 bytes).
extern "C"
{
__asm void _ZN8PokeTool12PersonalSort8vfunc_13Ev()
{
    IMPORT func_004ab044
    add r2, r0, #4096
    push {r4, lr}
    ldrd r2, [r2, #224]
    tst r3, #1
    add r0, r0, r3, asr #1
    beq |L00440978|
    ldr r3, [r0]
    ldr r2, [r3, r2]
|L00440978|
    nop
    blx r2
    mov r1, #6
    bl func_004ab044
    and r0, r0, #255
    pop {r4, pc}
}
}
