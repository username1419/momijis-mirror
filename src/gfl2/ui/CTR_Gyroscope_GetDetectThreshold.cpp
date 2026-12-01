// gfl2::ui::CTR_Gyroscope::GetDetectThreshold -- vtable slot 0x50.
//
// asks the device for a value (FUN_00494b5c @ 0x00494b5c) with a 0.0f
// default and returns it.
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope8GetDetectThresholdEv()
{
    IMPORT func_00494b5c
    vldr s0, [pc, #24]
    push {r3, lr}
    mov r1, sp
    vstr s0, [sp]
    ldr r0, [r0, #4]
    bl func_00494b5c
    vldr s0, [sp]
    pop {r3, pc}
 DCD 0x00000000
}
}
