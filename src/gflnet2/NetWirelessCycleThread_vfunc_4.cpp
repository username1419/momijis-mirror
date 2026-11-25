// gflnet2::NetWirelessCycleThread slot 4: flush every queued send entry
// (stride 0xd8, starting at +0x2a8) through the transport, under the cycle
// critical section at +0x1034, then reset the queued count at +0x1028.
//
// C++ equivalent:
//   void gflnet2::NetWirelessCycleThread::FlushQueue()
//   {
//     this->cs.Enter();
//     for (u32 i = 0; i < this->count; ++i) {
//       Entry *e = &this->entries[i];
//       Send(this->pTransport, e->a, e->buf, e->b, e->c, e->d, e->e, e->f);
//     }
//     this->count = 0;
//     this->cs.Leave();
//   }
//
// Retail span 0x00407fc8..0x00408060 (152 bytes).
extern "C"
{
__asm void _ZN7gflnet222NetWirelessCycleThread16SendStagedBlocksEv()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT func_0041ac78
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    add r0, r0, #4096
    add r0, r0, #52
    sub sp, sp, #20
    mov r7, r0
    bl _ZN2nn2os15CriticalSection5EnterEv
    add r6, r5, #4096
    mov r4, #0
    ldr r0, [r6, #40]
    cmp r0, #0
    bls |flush_done|
|flush_loop|
    add r0, r4, r4, lsl #3
    add r3, sp, #8
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #3
    add r1, r0, #688
    ldm r1, {r1, r2}
    stm r3, {r1, r2}
    ldrb r2, [r0, #682]
    ldrb r1, [r0, #681]
    stm sp, {r1, r2}
    ldr ip, [r5, #12]
    ldr r3, [r0, #684]
    ldrb r1, [r0, #680]
    add r2, r0, #696
    mov r0, ip
    bl func_0041ac78
    ldr r0, [r6, #40]
    add r4, r4, #1
    cmp r0, r4
    bhi |flush_loop|
|flush_done|
    mov r0, #0
    str r0, [r6, #40]
    add sp, sp, #20
    mov r0, r7
    pop {r4, r5, r6, r7, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
}
}
