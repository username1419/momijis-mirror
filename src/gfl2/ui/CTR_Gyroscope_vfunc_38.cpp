// gfl2::ui::CTR_Gyroscope::vfunc_38 @ 0x00494be4 (retail span
// 0x00494be4..0x00494c08, 36 bytes, the last four being the zero float at
// 0x00494c04). vtable slot 0x98.
//
// Reports the f32 the device keeps at +0x878 while the +0x856 flag is set, and
// 0.0f otherwise, so a cleared flag reads as a zero vector component rather
// than as the previous sample.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope13GetCorrectionEv
//
// Lane: asm. The answer is produced by a predicated `vldrne` / `vldreq` pair
// that loads either the field or the pooled zero into s0, with `mov r0, r0`
// between the device load and the flag byte; a source conditional store loads
// from one address only, and no header models gfl2::ui::CTR_Gyroscope.
//
// C++ equivalent:
//   f32 vfunc_38()
//   {
//       u8* pDevice = *(u8**)((u8*)this + 4);
//       if (*(u8*)(pDevice + 0x856) != 0)
//           return *(f32*)(pDevice + 0x878);
//       return 0.0f;
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope13GetCorrectionEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    ldrb r1, [r0, #86]
    cmp r1, #0
    vldrne s0, [r0, #120]
    vldreq s0, [pc]
    bx lr
 DCD 0x00000000
}
}
