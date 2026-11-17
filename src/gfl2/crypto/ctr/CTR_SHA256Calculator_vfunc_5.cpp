// gfl2::crypto::ctr::CTR_SHA256Calculator::CalculateSha256 @ 0x00366e98 (vtable
// slot 0x14, 48-byte retail span, 0x00366e98..0x00366ec8).
//
// Hands back the digest buffer once the hash is finished. A job still pending at
// +0x10 makes the slot answer NULL immediately; otherwise the buffer at +0x04 is
// passed to func_0036705c, and it is returned only when that call reports the
// hash complete. Callers use the NULL answer to keep waiting.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256Calculator7vfunc_5Ev
//
// Lane: asm. The pinned symbol takes no argument beyond `this`, while
// CTR_SHA256Calculator.h declares CalculateSha256(const void *pData, u32 size);
// a C++ definition with those parameters mangles to a different name and would
// leave the retail symbol undefined. The readiness test is also the unresolved
// import func_0036705c, whose identity no table in the tree proves.
//
// C++ equivalent:
//   TemporaryBuffer* gfl2::crypto::ctr::CTR_SHA256Calculator::CalculateSha256()
//   {
//       if (this->pPendingJob != NULL)                    // +0x10
//           return NULL;
//       if (func_0036705c(this->tempBuffer) == 0)         // finished-hash test
//           return NULL;
//       return this->tempBuffer;                          // +0x04 digest buffer
//   }
extern "C"
{
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256Calculator7vfunc_5Ev()
{
    IMPORT func_0036705c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne |zero|
    ldr r0, [r4, #4]
    bl func_0036705c
    cmp r0, #0
    ldrne r0, [r4, #4]
    bne |out|
|zero|
    mov r0, #0
|out|
    pop {r4, pc}
}
}
