// gfl2::ui::CTR_Accelerometer::vfunc_21 @ 0x00179474 (retail span
// 0x00179474..0x0017947c, 8 bytes): the first half of the state initialiser. It
// loads the accelerometer source record into r0 and falls through into the shared
// copy routine at 0x0017947c, which writes the identity state table into the
// record's +0x18..+0x44 block.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer14ResetTransformEv
//
// Lane: the slot is an 8-byte stub whose only purpose is the `this+4` load plus a
// `mov r0, r0` interworking barrier, and it falls through into 0x0017947c, a
// routine that has no csv row of its own (it sits inside the neighbouring span).
// Both the barrier and the fall-through are unreachable from source
// (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer14ResetTransformEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
}
}
