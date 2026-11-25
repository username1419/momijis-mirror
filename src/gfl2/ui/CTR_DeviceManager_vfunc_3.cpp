// gfl2::ui::CTR_DeviceManager::vfunc_3 @ 0x0034eb58 (retail span
// 0x0034eb58..0x0034ec18, 192 bytes): lazily creates the two accelerometer
// source records out of the heap the caller passes, returns early when an
// accelerometer is already registered for `index`, and otherwise builds the
// CTR_Accelerometer implementer and hands it to the registration helper at
// 0x0034e118.
//
// Image symbol: _ZN4gfl22ui17CTR_DeviceManager19CreateAccelerometerEPvi
//
// Lane: retail keeps three hand-placed `nop`s (0x0034ebb4, 0x0034ebd0,
// 0x0034ebe8) between the flag-setting `movs`/`cmp` and the conditional call or
// branch that consumes the flags; armcc emits those pairs back to back, so the
// section is 12 bytes short of the span whatever the body says. The conditional
// call also names its target as the raw address 0x004d1c40 (a routine inside a
// neighbouring csv span), which only the assembler spells.
extern "C"
{
__asm void _ZN4gfl22ui17CTR_DeviceManager19CreateAccelerometerEPvi()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00178f00
    IMPORT func_00179910
    IMPORT func_004b4a44
    IMPORT func_0034e9d8
    IMPORT func_0034e118
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r2
    ldr r0, [r0, #336]
    mov r6, r1
    cmp r0, #0
    bne L_0034eb98
    mov r0, #88
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    beq L_0034eb94
    bl func_00178f00
    mov r1, r0
    mov r0, r5
    bl func_00179910
L_0034eb94
    str r0, [r4, #336]
L_0034eb98
    ldr r0, [r4, #340]
    cmp r0, #0
    bne L_0034ebc0
    mov r1, r6
    mov r0, #6
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    blne 0x4d1c40
    str r5, [r4, #340]
L_0034ebc0
    mov r1, r7
    mov r0, r4
    bl func_004b4a44
    cmp r0, #0
    nop
    bne L_0034ec14
    mov r1, r6
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0034ebfc
    add r1, r4, #336
    ldm r1, {r1, r2}
    bl func_0034e9d8
L_0034ebfc
    mov r3, r0
    mov r2, r7
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b func_0034e118
L_0034ec14
    pop {r4, r5, r6, r7, r8, pc}
}
}
