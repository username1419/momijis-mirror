// gfl2::ui::CTR_Gyroscope::vfunc_10 -- vtable slot 0x28.
//
// stores the f32 argument in the wrapper (this + 0x18) and in the device
// state (pDevice + 0x844).
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope8vfunc_10Ev()
{
    vstr s0, [r0, #24]
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    vstr s0, [r0, #68]
    bx lr
}
}
