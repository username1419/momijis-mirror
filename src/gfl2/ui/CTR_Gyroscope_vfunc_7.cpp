// gfl2::ui::CTR_Gyroscope::vfunc_7 -- vtable slot 0x1c.
//
// stores a 3-word vector both in the wrapper (this + 0xc..0x14) and in the
// device state (pDevice + 0x14b0..0x14b8, as three f32).
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope13SetGainVectorEPf()
{
    ldm r1, {r2, r3, ip}
    str ip, [r0, #20]
    strd r2, [r0, #12]
    ldr r0, [r0, #4]
    vldmia r1, {s0-s2}
    mov r0, r0
    add r0, r0, #4096
    add r0, r0, #1200
    vstmia r0, {s0-s2}
    bx lr
}
}
