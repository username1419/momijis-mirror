// gfl2::crypto::ctr::CTR_SHA256CalcThread slot 2: thread body. Hashes the
// buffer/range/length triple at +0x8 and stores the boolean result at +0x4.
//
// C++ equivalent:
//   void gfl2::crypto::ctr::CTR_SHA256CalcThread::vfunc_2()
//   {
//     this->succeeded = CalcSha256(this->pBuffer, this->size, this->pHash);
//   }
//
// Retail span 0x00366d90..0x00366dac (28 bytes).
extern "C"
{
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256CalcThread7vfunc_2Ev()
{
    IMPORT func_0036705c
    push {r4, lr}
    mov r4, r0
    add r0, r0, #8
    ldm r0, {r0, r1, r2}
    bl func_0036705c
    strb r0, [r4, #4]
    pop {r4, pc}
}
}
