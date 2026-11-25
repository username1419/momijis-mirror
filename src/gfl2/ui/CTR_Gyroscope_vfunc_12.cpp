// gfl2::ui::CTR_Gyroscope::vfunc_12 @ 0x00177934 (retail span
// 0x00177934..0x00177948, 20 bytes).
//
// Table slot 0x30: sets the byte flag at HID implementer +0x855 to 1 and touches
// nothing else.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope12EnableSmoothEv
//
// Embedded asm: the implementer is loaded from +0x4 and the store is one byte at a
// fixed offset, a body pinned by the class table in the raw data tail.
//
// C++: void vfunc_12() { m_pImplementer->bUnk855 = true; }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope12EnableSmoothEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #1
    strb r1, [r0, #2133]
    bx lr
}
}
