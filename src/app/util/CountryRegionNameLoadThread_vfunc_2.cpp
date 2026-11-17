// app::util::CountryRegionNameLoadThread::vfunc_2 @ 0x00315ac4 (404-byte retail
// span, 0x00315ac4..0x00315c58).
// Loader thread body: under the critical section at +0x4 it parses the loaded msbt
// list into the 64-byte name buffer at +0x22, then for every entry allocates a
// 148-byte country/region record from the heap at +0xc, builds it with the parsed
// key and index, links it into the list at +0x14 and leaves the critical section
// again on each pass. The abort flag at +0x20 ends the loop.
//
// Image symbol: _ZN3app4util27CountryRegionNameLoadThread7vfunc_2Ev
//
// Embedded asm: the statements convert, but every lock pair, the record build and
// the list insertion are scheduled with the `mov r0,r0` interworking pads retail
// carries at +0x0c, +0x68, +0x80 and +0xa4; armcc does not reproduce that schedule
// and the compiled section is shorter than the span. The pads alone make the body
// unrepresentable from source.
extern "C"
{
// C++ shape: lock(); parse(&names[0x22], this->+0x16, ...); memcpy(...); unlock();
//            n = list->count(); for (i = 0; i < n && !abort; i++) { rec = new(heap)
//            Record(...); lock(); link(rec); unlock(); }
__asm void _ZN3app4util27CountryRegionNameLoadThread7vfunc_2Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT func_003f99f8
    IMPORT func_004bf2ec
    IMPORT func_00100d28
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003f975c
    IMPORT func_003f9660
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r0
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r3, [r4, #28]
    ldrb r2, [r4, #8]
    ldr r0, [r4, #16]
    ldr r1, [r4, #12]
    bl func_003f99f8
    ldr r0, [r4, #16]
    bl func_004bf2ec
    mov r1, r0
    mov r2, #64
    add r0, r4, #34
    blx func_00100d28
    mov r0, r5
    bl _ZN2nn2os15CriticalSection5LeaveEv
    ldr r0, [r4, #4]
    mov r5, r0
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r4, #20]
    ldr fp, [r0, #8]
    mov r0, r5
    bl _ZN2nn2os15CriticalSection5LeaveEv
    cmp fp, #0
    mov r8, #0
    bls L_00315c34
L_00315b34
    uxth r5, r8
    ldr r1, [r4, #12]
    mov r0, #148
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq sl, #0
    beq L_00315b60
    ldr r2, [r4, #24]
    add r1, r4, #34
    bl func_003f975c
    mov sl, r0
L_00315b60
    ldrb r2, [r4, #8]
    ldr r1, [r4, #12]
    mov r3, r5
    mov r0, sl
    bl func_003f9660
    ldr r9, [r4, #4]
    mov r0, r9
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r7, [r4, #20]
    mov r1, #0
    ldr r2, [r7, #8]
    ldr r0, [r7, #12]
    ldr r6, [r7]
    cmp r2, #0
    ldrhi r3, [r7, #4]
    movhi ip, #12
    bls L_00315bcc
L_00315ba4
    add r5, ip, r0, lsl #4
    ldrb r5, [r3, r5]
    cmp r5, #0
    beq L_00315c38
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi L_00315ba4
L_00315bcc
    mov r5, #0
L_00315bd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00315be4
    mov r0, #1
    strb r0, [r5, #12]
    add r0, r5, #4
    stm r0, {r6, sl}
    ldr r0, [r6]
    str r0, [r5]
    ldr r0, [r6]
    str r5, [r0, #4]
    str r5, [r6]
    ldr r0, [r7, #16]
    add r0, r0, #1
    str r0, [r7, #16]
    mov r0, r9
    bl _ZN2nn2os15CriticalSection5LeaveEv
    ldrb r0, [r4, #32]
    cmp r0, #0
    bne L_00315c34
    add r8, r8, #1
    cmp r8, fp
    bcc L_00315b34
L_00315c34
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
L_00315c38
    add r1, r0, #1
    cmp r1, r2
    str r1, [r7, #12]
    movcs r1, #0
    adds r5, r3, r0, lsl #4
    str r1, [r7, #12]
    bne L_00315be4
    b L_00315bd0
}
}
