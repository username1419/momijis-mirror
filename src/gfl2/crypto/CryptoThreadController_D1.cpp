// gfl2::crypto::CryptoThreadController::~CryptoThreadController (complete)
// @ 0x00366d78 (4-byte retail span, 0x00366d78..0x00366d7c).
//
// Complete-object destructor: the controller owns no releasable state of its
// own, so the body is a bare return and the object is only freed by the deleting
// variant at 0x00366d74.
//
// Image symbol: _ZN4gfl26crypto22CryptoThreadControllerD1Ev
//
// C++ equivalent: ~CryptoThreadController() {}
//
// Lane: include/gfl2/crypto/CryptoThreadController.h declares
// `virtual ~CryptoThreadController()` as the class's first virtual, so an
// out-of-line C++ definition is its key function and emits `_ZTV` (no scatter
// region) together with the deleting variant, which retail keeps at 0x00366d74.
extern "C"
{
__asm void _ZN4gfl26crypto22CryptoThreadControllerD1Ev()
{
    bx lr
}
}
