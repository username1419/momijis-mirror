// gfl2::crypto::ctr::CTR_SHA256Calculator slot 4: queue a request; fails (and
// changes nothing) while one is already pending.
//
// C++ equivalent:
//   bool gfl2::crypto::ctr::CTR_SHA256Calculator::BeginAsync(Sha256Request *pReq)
//   {
//     if (this->pRequest) return false;
//     this->pRequest = pReq;
//     this->pCalc->SetBuffer(this->pSrc);
//     this->pHash->Start(this->pCalc, 0);
//     return true;
//   }
//
// Retail span 0x00366dd8..0x00366e14 (60 bytes).
extern "C"
{
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256Calculator10BeginAsyncEPvS3_j()
{
    IMPORT func_00366d7c
    IMPORT func_00366c90
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    movne r0, #0
    bne L_00366e10
    str r1, [r4, #16]
    ldr r0, [r4, #12]
    ldr r1, [r4, #4]
    bl func_00366d7c
    mov r2, #0
    ldrd r0, [r4, #8]
    bl func_00366c90
    mov r0, #1
L_00366e10
    pop {r4, pc}
}
}
