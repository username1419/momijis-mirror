// gfl2::ui::CTR_Gyroscope::ResetTransform @ 0x00177c6c (8-byte retail span, 0x00177c6c..0x00177c74).
//
// Vtable slot 0x70. The body loads the source block into r0 and then falls
// through, with no branch of its own, into func_00177c74 at 0x00177c74, which
// writes the shared identity table into pSource + 0x14d0..0x14fc and resets the
// block at pSource + 0x788.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope14ResetTransformEv
//
// Lane: asm. The function ends in a `mov r0,r0` interworking barrier and falls
// through into the next function's entry point; Ghidra split the two bodies but
// the source had one, and neither shape is reachable from a C++ definition.
//
// C++ equivalent:
//   void CTR_Gyroscope::ResetTransform(void)
//   {
//       ResetIdentityTable(this->pSource);       // func_00177c74
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope14ResetTransformEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
}
}
