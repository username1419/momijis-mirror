// gfl2::ui::CTR_Gyroscope::vfunc_11 -- vtable slot 0x2c.
//
// reads the s8 flag at pDevice + 0x855.
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope15IsSmoothEnabledEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    ldrsb r0, [r0, #85]
    bx lr
}
}
