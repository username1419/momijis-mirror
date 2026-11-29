// gfl2::qr::ctr::CTR_QREncoder::IsRunning: reports whether the worker thread is
// still alive (non-NULL).
//
// C++ equivalent:
//   bool CTR_QREncoder::IsRunning() { return this->pThread != NULL; }
//
// Retail span 0x0034be34..0x0034be44 (16 bytes).
extern "C"
{
__asm void _ZN4gfl22qr3ctr13CTR_QREncoder9IsRunningEv()
{
    ldr r0, [r0, #20]
    cmp r0, #0
    movne r0, #1
    bx lr
}
}
