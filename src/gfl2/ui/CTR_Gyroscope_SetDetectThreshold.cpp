// gfl2::ui::CTR_Gyroscope::SetDetectThreshold @ 0x001779f4 (retail span
// 0x001779f4..0x00177a08, 20 bytes).
// Stores the f32 the caller passes in s0 at +0x858 of the gyroscope source
// record. The device manager forwards the gyroscope correction rate here.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope18SetDetectThresholdEf
//
// Lane: asm, arity. The value arrives in s0 while the pin is the no-parameter
// `...8SetDetectThresholdEv`, so the C++ definition cannot declare it, and retail also
// carries a `mov r0, r0` nop after the source load that armcc drops.
//
// C++ equivalent:
//   void CTR_Gyroscope::SetDetectThreshold(f32 rate)
//   { *(f32*)((u8*)pSource + 0x858) = rate; }

extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope18SetDetectThresholdEf()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    vstr s0, [r0, #88]
    bx lr
}
}
