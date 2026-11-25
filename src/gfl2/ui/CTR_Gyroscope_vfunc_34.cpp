// gfl2::ui::CTR_Gyroscope::vfunc_34 @ 0x00177a08 (retail span
// 0x00177a08..0x00177a40, 56 bytes).
//
// Table slot 0x88: keeps the incoming f32, calls slot 0x8c on the same object with
// it, and returns with the implementer from +0x4 in r0, the saved argument in s0
// and the slot's f32 result in s1.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope17SetCorrectionRateEf
//
// Embedded asm: the two-float return is assembled by hand around an indirect `blx`
// through the table at +0x8c, and the __asm signature carries no parameter list to
// name the f32 that arrives in s0.
//
// C++ shape: save s0, call slot 0x8c, hand back the argument and the result.
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope17SetCorrectionRateEf()
{
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    ldr r1, [r0, #140]
    mov r0, r4
    blx r1
    ldr r0, [r4, #4]
    vmov.f32 s1, s0
    vmov.f32 s0, s16
    vpop {d8}
    pop {r4, lr}
    mov r0, r0
}
}
