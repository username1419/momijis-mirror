// gfl2::ui::CTR_Gyroscope::DisableDetect @ 0x0017790c (20-byte retail span,
// 0x0017790c..0x00177920, all code). vtable slot 0x4c.
//
// Clears the byte flag at +0x854 of the gyroscope source record the implementer
// holds at +0x04, the per-frame reset that pairs with vfunc_18 reading it.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope13DisableDetectEv
//
// Embedded asm: retail keeps a `mov r0,r0` interworking barrier between the
// source load and the zero store, and zeroes through r1 while the object pointer
// stays in r0. C++ folds the load into r1, stores through r0, and emits 16 bytes
// where retail spans 20.
//
// C++ equivalent:
//   void CTR_Gyroscope::DisableDetect() { this->pSource->bUnk854 = 0; }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope13DisableDetectEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #0
    strb r1, [r0, #2132]
    bx lr
}
}
