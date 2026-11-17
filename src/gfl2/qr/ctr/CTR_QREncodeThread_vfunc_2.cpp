// gfl2::qr::ctr::CTR_QREncodeThread::vfunc_2: runs one synchronous encode
// through a temporary executor and stores the result flag.
//
// C++ equivalent:
//   void CTR_QREncodeThread::vfunc_2()
//   {
//     CTR_QREncodeExecutor* exec = new (this->pHeap) CTR_QREncodeExecutor(this->pHeap, this->unk8);
//     this->result = exec->Run(this->pData, this->arg10);
//     delete exec;
//   }
//
// Retail span 0x0034c168..0x0034c1cc (100 bytes).
extern "C"
{
__asm void _ZN4gfl22qr3ctr18CTR_QREncodeThread7vfunc_2Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0034c400
    IMPORT func_0034c200
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #4]
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_0034c198
    add r1, r4, #4
    ldm r1, {r1, r2}
    bl func_0034c400
    mov r5, r0
L_0034c198
    add r1, r4, #12
    mov r0, r5
    ldm r1, {r1, r2}
    bl func_0034c200
    cmp r5, #0
    strb r0, [r4, #20]
    beq L_0034c1c8
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    pop {r4, r5, r6, lr}
    bx r1
L_0034c1c8
    pop {r4, r5, r6, pc}
}
}
