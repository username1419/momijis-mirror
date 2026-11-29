// gfl2::ui::CTR_Accelerometer::SetOffset @ 0x0017974c (72-byte retail span, 0x0017974c..0x00179794).
//
// Vtable slot 0x38: converts the caller's three f32 axes to integers and stores
// them as s16 at pSource + 0xe, +0x10 and +0x12, in z, y, x order.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer9SetOffsetEPf
//
// Lane: asm. The pin spells no parameters although the body reads r0 (this) and
// r1 (the f32 triple); a C++ definition has to declare the parameter, which
// renames the symbol, so the pin would have to change first.
//
// C++ equivalent:
//   void CTR_Accelerometer::SetOffset(const f32* pAxes)
//   {
//       this->pInputSource->nAxisZ12 = (s16)pAxes[2];   // +0x12
//       this->pInputSource->nAxisY10 = (s16)pAxes[1];   // +0x10
//       this->pInputSource->nAxisX0e = (s16)pAxes[0];   // +0x0e
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer9SetOffsetEPf()
{
    vldr s0, [r1, #8]
    vldr s1, [r1, #4]
    vldr s2, [r1]
    vcvt.s32.f32 s0, s0
    vcvt.s32.f32 s1, s1
    vcvt.s32.f32 s2, s2
    ldr r0, [r0, #4]
    vmov r3, s0
    vmov r2, s1
    vmov r1, s2
    sxth r3, r3
    sxth r2, r2
    sxth r1, r1
    mov r0, r0
    strh r1, [r0, #0xe]
    strh r2, [r0, #0x10]
    strh r3, [r0, #0x12]
    bx lr
}
}
