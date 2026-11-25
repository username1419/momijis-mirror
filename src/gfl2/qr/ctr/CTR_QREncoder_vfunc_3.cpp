// gfl2::qr::ctr::CTR_QREncoder::vfunc_3: runs one synchronous encode into the
// internal QREncodeData, then deletes the temporary executor.
//
// C++ equivalent:
//   QREncodeData* CTR_QREncoder::vfunc_3(u32 param)
//   {
//     CTR_QREncodeExecutor* exec = new (this->pHeap) CTR_QREncodeExecutor(this->pHeap, this->heap2);
//     bool ok = exec->Run(this->pData, param);
//     delete exec;
//     return ok ? this->pData : NULL;
//   }
//
// Retail span 0x0034bdc4..0x0034be34 (112 bytes).
extern "C"
{
__asm void _ZN4gfl22qr3ctr13CTR_QREncoder6EncodeEPv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0034c400
    IMPORT func_0034c200
    push {r4, r5, r6, lr}
    mov r6, r1
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_0034bdf8
    add r1, r4, #4
    ldm r1, {r1, r2}
    bl func_0034c400
    mov r5, r0
L_0034bdf8
    ldr r1, [r4, #12]
    mov r2, r6
    mov r0, r5
    bl func_0034c200
    cmp r5, #0
    mov r6, r0
    beq L_0034be24
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
L_0034be24
    cmp r6, #0
    ldrne r0, [r4, #12]
    moveq r0, #0
    pop {r4, r5, r6, pc}
}
}
