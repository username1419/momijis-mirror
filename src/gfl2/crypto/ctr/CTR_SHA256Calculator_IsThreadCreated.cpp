// gfl2::crypto::ctr::CTR_SHA256Calculator::IsThreadCreated @ 0x00366cec (vtable
// slot 0x0c, 24-byte retail span, 0x00366cec..0x00366d04).
//
// Reports whether the calculator has a hash thread to drive: it loads the
// CryptoThreadController at +0x08 and returns true when that object's word at
// +0x08 is non-zero. No header declares the controller's layout, so the tested
// word is addressed by its offset only.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256Calculator15IsThreadCreatedEv
//
// Lane: asm. Retail keeps a `mov r0,r0` scheduling barrier between the two
// loads; armcc -O3 schedules `return pController->dwUnk08 != 0` without one, and
// that barrier is part of the 24 bytes.
//
// C++ equivalent:
//   bool gfl2::crypto::ctr::CTR_SHA256Calculator::IsThreadCreated()
//   {
//       CryptoThreadController* pController = this->cryptoThreadController;  // +0x08
//       return pController->dwUnk08 != 0;
//   }
extern "C"
{
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256Calculator15IsThreadCreatedEv()
{
    ldr r0, [r0, #8]
    mov r0, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    movne r0, #1
    bx lr
}
}
