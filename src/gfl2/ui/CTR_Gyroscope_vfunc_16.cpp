// gfl2::ui::CTR_Gyroscope::vfunc_16 -- vtable slot 0x40.
//
// returns the f32 at pDevice + 0x874 when the flag at pDevice + 0x855 is
// set, otherwise 0.0f.
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope11GetActivityEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    ldrb r1, [r0, #85]
    cmp r1, #0
    vldrne s0, [r0, #116]
    vldreq s0, [pc]
    bx lr
 DCD 0x00000000
}
}
