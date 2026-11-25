// gfl2::ui::CTR_Gyroscope::vfunc_31 @ 0x00177920 (retail span
// 0x00177920..0x00177934, 20 bytes).
//
// Table slot 0x7c: loads the HID implementer from +0x4 and sets its byte flag at
// +0x856, the neighbour of the flag vfunc_12 writes at +0x855.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope16EnableCorrectionEv
//
// Embedded asm: the body is one byte store at a fixed implementer offset followed
// by the `mov r0,r0` barrier retail keeps after the load, a schedule armcc does not
// emit for a void member body.
//
// C++: void vfunc_31() { m_pImplementer->bUnk856 = true; }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope16EnableCorrectionEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #1
    strb r1, [r0, #2134]
    bx lr
}
}
