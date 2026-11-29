// gfl2::renderingengine::renderer::CombinerCtrShaderDriver::Draw_Thunk8 (this+8 thunk) @
// 0x004b2188 (retail span 0x004b2188..0x004b2190, 8 bytes).
//
// Secondary-vtable entry for Draw_Thunk8: subtracts the 8-byte sub-object offset so the
// call lands on the primary object, then falls through into the real Draw_Thunk8 at
// 0x004b2190 instead of branching to it.
//
// Image symbol: _ZThn8_N4gfl215renderingengine8renderer23CombinerCtrShaderDriver4DrawEPvS3_
//
// Lane: asm. The second word is the `mov r0, r0` barrier armlink left where the tail
// branch to 0x004b2190 was relaxed, so the thunk falls through into the next
// function AREA; the compiler-generated thunk would emit the branch and moves both
// the word's value and the next function's address.
//
// C++ equivalent:
//   void CombinerCtrShaderDriver::Draw_Thunk8()   // this+8 thunk
//   {
//       Draw_Thunk8();                            // primary object, 0x004b2190
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine8renderer23CombinerCtrShaderDriver4DrawEPvS3_()
{
    sub r0, r0, #8
    mov r0, r0
}
}
