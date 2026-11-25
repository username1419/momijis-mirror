// gfl2::ui::CTR_DeviceManager::vfunc_4 @ 0x0034ec18 (retail span
// 0x0034ec18..0x0034ec64, 76 bytes).
//
// Table slot 0x10: releases the shared accelerometer through func_0034e494, then,
// unless the flag at +0x8 says the devices are owned elsewhere, deletes the two
// objects at +0x150 and +0x154 and clears both fields.
//
// Image symbol: _ZN4gfl22ui17CTR_DeviceManager20ReleaseAccelerometerEv
//
// Embedded asm: the +0x154 object is freed with a bare operator delete and no
// destructor call, while the +0x150 one goes through func_00179998 first; a C++
// delete pair does not spell that.
//
// C++ shape: release the shared accelerometer, then drop the two owned objects.
extern "C"
{
__asm void _ZN4gfl22ui17CTR_DeviceManager20ReleaseAccelerometerEv()
{
    IMPORT func_0034e494
    IMPORT func_00179998
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    bl func_0034e494
    ldrb r0, [r4, #8]
    cmp r0, #0
    bne L_0034ec60
    ldr r0, [r4, #336]
    mov r5, #0
    cmp r0, #0
    beq L_0034ec4c
    bl func_00179998
    bl _ZdlPv
    str r5, [r4, #336]
L_0034ec4c
    ldr r0, [r4, #340]
    cmp r0, #0
    beq L_0034ec60
    bl _ZdlPv
    str r5, [r4, #340]
L_0034ec60
    pop {r4, r5, r6, pc}
}
}
