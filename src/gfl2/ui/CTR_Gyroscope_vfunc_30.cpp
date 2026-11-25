// gfl2::ui::CTR_Gyroscope::vfunc_30 -- vtable slot 0x78.
//
// reads the s8 flag at pDevice + 0x856.
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope19IsCorrectionEnabledEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    ldrsb r0, [r0, #86]
    bx lr
}
}
