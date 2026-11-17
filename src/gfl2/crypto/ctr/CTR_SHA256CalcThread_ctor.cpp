// gfl2::crypto::ctr::CTR_SHA256CalcThread::CTR_SHA256CalcThread @ 0x00366dac
// (retail span 0x00366dac..0x00366dd0, 36 bytes).
// Default constructor: publishes the vptr and clears the completion flag at +0x4,
// the temporary-buffer pointer at +0x8, the pending input at +0xc and its size at
// +0x10. Create() placement-constructs one thread per calculator.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256CalcThreadC1Ev
//
// Lane: asm-dtor. The vptr store is the fixed literal 0x00649544; a C++ constructor
// would reference _ZTV<CTR_SHA256CalcThread> (its group sits in the raw data tail)
// and the pool word would move to .constdata, so the section cannot be placed.
//
// C++ equivalent: vptr = 0x00649544; bSucceeded = 0; pTemporaryBuffer = NULL;
// pData = NULL; dwSize = 0;

#include <gfl2/crypto/ctr/CTR_SHA256CalcThread.h>

namespace gfl2
{
namespace crypto
{
namespace ctr
{
__asm CTR_SHA256CalcThread::CTR_SHA256CalcThread(void)
{
    ldr r2, =0x00649544
    mov r1, #0
    str r2, [r0, #0x0]
    strb r1, [r0, #0x4]
    str r1, [r0, #0x8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x10]
    bx lr
}
} // namespace ctr
} // namespace crypto
} // namespace gfl2
