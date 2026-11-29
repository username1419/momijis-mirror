// gfl2::ui::CTR_Gyroscope::EnableDetect @ 0x001778f8 (20-byte retail span, 0x001778f8..0x0017790c).
//
// Vtable slot 0x48: sets the enable byte at pSource + 0x854.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope12EnableDetectEv
//
// Lane: asm. The store is preceded by a `mov r0,r0` interworking barrier, which
// is what retail's compiled-out GFL_ASSERT leaves behind; C++ emits the load and
// the store alone.
//
// C++ equivalent:
//   void CTR_Gyroscope::EnableDetect(void)
//   {
//       this->pSource->bEnabled854 = 1;          // +0x854
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope12EnableDetectEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #1
    strb r1, [r0, #2132]
    bx lr
}
}
