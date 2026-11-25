// gfl2::ui::CTR_Gyroscope::vfunc_23 -- vtable slot 0x5c.
//
// reads the s8 flag at pDevice + 0x857.
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope18IsTransformEnabledEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    ldrsb r0, [r0, #87]
    bx lr
}
}
