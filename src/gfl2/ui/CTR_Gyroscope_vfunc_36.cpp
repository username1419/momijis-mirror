// gfl2::ui::CTR_Gyroscope::vfunc_36 @ 0x0034dbfc (52-byte retail span,
// 0x0034dbfc..0x0034dc30, all code). vtable slot 0x90.
//
// Keeps the incoming f32 in s16 across the indirect call to the object's slot
// 0x84, then branches into the shared store epilogue at 0x00177a40 with s1 set
// from the saved value and s0 left as the call returned it, so the epilogue
// writes {result, argument} to +0x868 of the source record at +0x04.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope21SetCorrectionDeadZoneEf
//
// Embedded asm: the pin spells the argument list `Ev`, but the forwarded f32
// arrives in s0, so a C++ declaration takes a `f32` parameter and that changes
// the mangled name. The epilogue it branches into is a function of its own
// (0x00177a40 is the tail of slot 0x88), and the return pair is assembled by
// hand around the indirect `blx`.
//
// C++ shape:
//   void vfunc_36(f32 value);  // slot 0x84(this, value), then the 0x00177a40 store
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope21SetCorrectionDeadZoneEf()
{
    IMPORT func_00177a40
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    ldr r1, [r0, #0x84]
    mov r0, r4
    blx r1
    ldr r0, [r4, #4]
    vmov.f32 s1, s16
    vpop {d8}
    pop {r4, lr}
    b func_00177a40
}
}
