// NetAppLib::System::ApplicationSystemBase::Build @ 0x0047b6c4
// (retail span 0x0047b6c4..0x0047bbbc, 1272 bytes, ending with the three-word
// literal pool the two `ldr` copies and the 0x81bc size read).
//
// Builds the whole NetApp application subsystem graph in one pass. `r1` is a
// provider object whose vtable slots +0x00..+0x44 answer one question each (the
// frame object, the heap, the row count, one enable flag per feature) and every
// answer gates the heap allocation that follows; each object created is published
// both on `this` (+0x04..+0x30) and on the frame object at +0x3c (+0x28..+0x38).
// The row array at +0x18 holds `[this+0x44]` rows of 0x140 bytes, the per-row
// table at +0x10 is built from the provider's slots +0x0c/+0x10 only when both
// answer zero, and the tail hands the applet from func_0035fce0 to func_002ee0ec
// with argument 1 and returns that call's value.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase5BuildEP25IApplicationSystemBuilder
//
// Lane: asm. Every allocation uses the two-place `_ZnwjPN4gfl24heap11CtrHeapBaseE`
// / `_ZnajPN4gfl24heap11CtrHeapBaseE` forms, the row array is filled by
// `__aeabi_vec_ctor_nocookie_nodtor` with an element size of 0x140 and a
// constructor pointer read from the body's own literal pool (`ldr r1, [pc, #992]`,
// 0x00310170), the three-element table is copied 25 words at a time with
// `__aeabi_memcpy4` in an unrolled `rsb` / `lsl #2` loop, and the size literals
// 0x00313484 / 0x00310170 / 0x000081bc sit inside the span. Written as `new
// T[count]` and `memcpy`, armcc picks its own helper variants and sizes, so the
// literal-driven calls disappear from the schedule.
//
// C++ equivalent:
//   void Build(UNK_TYPE* pProvider)          // symbol mangles no parameters
//   {
//       this->pUnk04 = pProvider->vfunc_0();                     // slot +0x00
//       this->pUnk08 = pProvider->vfunc_1();                     // slot +0x04
//       this->pUnk3c = pProvider->vfunc_5();                     // slot +0x14, frame object
//       UNK_TYPE* pFrameChild = this->pUnk3c->pUnk08;            // +0x3c -> +0x08
//       UNK_TYPE* pHeap = pFrameChild->pUnk08;                   // the heap everything uses
//       u32 rows = pProvider->vfunc_7();                         // slot +0x1c
//       this->pUnk0c = func_0047a678(new (pHeap) u8[68], pFrameChild, rows + 2);
//       pFrameChild->pUnk28 = this->pUnk0c;                      // mirrored on the frame
//       this->pUnk10 = func_003f715c(new (pHeap) u8[44]);
//       this->dwUnk44 = pProvider->vfunc_2();                    // slot +0x08, row count
//       this->pUnk18 = new (pHeap) Row[this->dwUnk44];           // 0x140 bytes per row
//       this->pUnk14 = this->pUnk18;
//       pFrameChild->pUnk2c = this->pUnk18;
//       UNK_TYPE* pTableA = pProvider->vfunc_3();                // slot +0x0c
//       UNK_TYPE* pTableB = pProvider->vfunc_4();                // slot +0x10
//       UNK_TYPE* pTable = (pTableA | pTableB) != 0 ? pTableB : built three-row table;
//       for (u32 i = 0; i < this->dwUnk44; i++)
//       {
//           func_0030ed7c(&this->pUnk18[i], pTable + i * 0x58, pFrameChild, this->pUnk10,
//                         GameManager::GetAsyncFileManager(pFrameChild));
//       }
//       // +0x1c/+0x20 the rows again, then one optional object per provider flag:
//       //   +0x28 (+0x20 slot / +0x24 ctor), +0x24 (slot +0x28), +0x28 (slot +0x2c),
//       //   +0x2c (slot +0x3c, 0x81bc bytes), +0x30 (slot +0x44), +0x4a/+0x4b (slot +0x40)
//       if (pProvider->vfunc_16() != 0)                          // slot +0x40
//       {
//           UNK_TYPE* pApplet = func_0035fce0();
//           this->bUnk4b = pApplet->nUnk84;
//           func_002ee0ec(pApplet, 1);                          // tail call
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase5BuildEP25IApplicationSystemBuilder()
{
    IMPORT _ZdlPv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT __aeabi_memcpy4
    IMPORT func_002ee0ec
    IMPORT func_002fd800
    IMPORT func_0030448c
    IMPORT func_0030ed7c
    IMPORT func_00315728
    IMPORT func_00315850
    IMPORT func_0035fce0
    IMPORT _ZdaPv
    IMPORT func_003f715c
    IMPORT func_004003bc
    IMPORT func_00474570
    IMPORT func_00479190
    IMPORT func_00479218
    IMPORT func_0047a678
    IMPORT func_0047c8bc
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r4, r0
    mov r6, r1
    sub sp, sp, #60
    ldr r0, [r1]
    ldr r1, [r0]
    mov r0, r6
    blx r1
    str r0, [r4, #4]
    ldr r0, [r6]
    ldr r1, [r0, #4]
    mov r0, r6
    blx r1
    str r0, [r4, #8]
    ldr r0, [r6]
    ldr r1, [r0, #20]
    mov r0, r6
    blx r1
    str r0, [r4, #60]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    str r0, [sp, #32]
    str r1, [sp, #28]
    ldr r0, [r6]
    ldr r1, [r0, #28]
    mov r0, r6
    blx r1
    mov r5, r0
    ldr r1, [sp, #28]
    mov r0, #68
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq |L0047b754|
    ldr r1, [sp, #32]
    add r2, r5, #2
    bl func_0047a678
|L0047b754|
    str r0, [r4, #12]
    ldr r1, [r4, #60]
    str r0, [r1, #40]
    ldr r1, [sp, #28]
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [sp, #28]
    blne func_003f715c
    str r0, [r4, #16]
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, r6
    blx r1
    mov r5, r0
    str r0, [r4, #68]
    add r0, r0, r5, lsl #2
    mov r1, #8
    add r0, r1, r0, lsl #6
    ldr r1, [sp, #28]
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq |L0047b7d4|
    add r0, r0, #8
    sub r2, r0, #8
    mov r1, #320
    stm r2, {r1, r5}
    mov r2, r1
    ldr r1, [pc, #992]
    mov r3, r5
    blx __aeabi_vec_ctor_nocookie_nodtor
|L0047b7d4|
    str r0, [r4, #24]
    ldr r0, [r6]
    ldr r1, [r0, #12]
    mov r0, r6
    blx r1
    mov r7, r0
    ldr r0, [r6]
    ldr r1, [r0, #16]
    mov r0, r6
    blx r1
    mov r10, r0
    orrs r0, r7, r10
    mov r11, #0
    bne |L0047b8b8|
    ldr r0, [sp, #28]
    ldr r0, [r0]
    ldr r1, [r0, #52]
    ldr r0, [sp, #28]
    blx r1
    mov r1, r0
    mov r0, #88
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    mov r8, #32
    moveq r7, #0
    beq |L0047b8a0|
    ldr r1, [pc, #880]
    mov r3, #3
    mov r2, #28
    blx __aeabi_vec_ctor_nocookie_nodtor
    mov r7, r0
    mov r0, #1
    strb r0, [r7, #85]
    mov r5, #0
    mov r9, #4
    strb r11, [r7, #84]
|L0047b864|
    add r2, sp, #12
    strb r11, [sp]
    mov r0, #16
    strd r8, [sp, #4]
    stm r2, {r0, r9}
    rsb r0, r5, r5, lsl #3
    mov r1, sp
    add r0, r7, r0, lsl #2
    mov r2, #25
    str r9, [sp, #20]
    strb r11, [sp, #24]
    bl __aeabi_memcpy4
    add r5, r5, #1
    cmp r5, #3
    blt |L0047b864|
|L0047b8a0|
    mov r0, #3
    strb r0, [r7]
    str r8, [r7, #4]
    strb r0, [r7, #28]
    str r8, [r7, #32]
    strb r11, [r7, #84]
|L0047b8b8|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    nop
    nop
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov r8, r0
    ldr r0, [r4, #68]
    cmp r10, #0
    movne r9, r10
    moveq r9, r7
    cmp r0, #0
    mov r5, #0
    bls |L0047b924|
|L0047b8ec|
    str r8, [sp]
    ldr r0, [r4, #24]
    add r1, r5, r5, lsl #1
    add r2, r5, r5, lsl #2
    add r1, r1, r5, lsl #3
    add r0, r0, r2, lsl #6
    ldr r3, [r4, #16]
    ldr r2, [sp, #32]
    add r1, r9, r1, lsl #3
    bl func_0030ed7c
    ldr r0, [r4, #68]
    add r5, r5, #1
    cmp r0, r5
    bhi |L0047b8ec|
|L0047b924|
    ldr r1, [r4, #24]
    cmp r7, #0
    str r1, [r4, #20]
    ldr r0, [r4, #60]
    str r1, [r0, #44]
    movne r0, r7
    blne _ZdlPv
    cmp r10, #0
    movne r0, r10
    blne _ZdaPv
    ldr r0, [r4, #60]
    ldr r5, [r0, #4]
    mov r0, #24
    mov r1, r5
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_004003bc
    str r0, [r4, #28]
    ldr r0, [r6]
    ldr r1, [r0, #24]
    mov r0, r6
    blx r1
    str r0, [r4, #64]
    ldr r0, [r6]
    ldr r1, [r0, #32]
    mov r0, r6
    blx r1
    cmp r0, #0
    beq |L0047b9fc|
    str r11, [sp, #8]
    str r11, [sp, #12]
    str r11, [sp, #16]
    ldr r0, [r6]
    add r3, sp, #16
    add r2, sp, #12
    add r1, sp, #8
    ldr r12, [r0, #36]
    mov r0, r6
    blx r12
    ldr r1, [sp, #28]
    mov r0, #92
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq |L0047b9f0|
    ldr r1, [sp, #16]
    str r1, [sp]
    ldr r1, [sp, #28]
    ldrd r2, [sp, #8]
    bl func_0047c8bc
|L0047b9f0|
    str r0, [r4, #32]
    ldr r1, [r4, #60]
    str r0, [r1, #48]
|L0047b9fc|
    ldr r0, [r6]
    ldr r1, [r0, #40]
    mov r0, r6
    blx r1
    cmp r0, #0
    beq |L0047ba3c|
    ldr r1, [sp, #28]
    mov r0, #176
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq |L0047ba38|
    ldr r1, [r4, #60]
    mov r2, #0
    bl func_00474570
|L0047ba38|
    str r0, [r4, #36]
|L0047ba3c|
    ldr r0, [r6]
    ldr r1, [r0, #44]
    mov r0, r6
    blx r1
    cmp r0, #0
    beq |L0047bad0|
    ldr r0, [r6]
    ldr r1, [r0, #52]
    mov r0, r6
    blx r1
    mov r7, r0
    ldr r0, [r6]
    ldr r1, [r0, #56]
    mov r0, r6
    blx r1
    mov r5, r0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    nop
    nop
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    ldr r1, [sp, #28]
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_00479218
    str r0, [r4, #40]
    ldr r0, [r6]
    ldr r1, [r0, #48]
    mov r0, r6
    blx r1
    str r0, [sp]
    ldr r0, [r4, #40]
    ldr r1, [r4, #20]
    mov r3, r5
    mov r2, r7
    bl func_00479190
|L0047bad0|
    ldr r0, [r6]
    ldr r1, [r0, #60]
    mov r0, r6
    blx r1
    cmp r0, #0
    beq |L0047bb18|
    ldr r1, [sp, #28]
    ldr r0, [pc, #196]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_00315850
    str r0, [r4, #44]
    nop
    bl func_00315728
    ldr r0, [r4, #60]
    ldr r1, [r4, #44]
    str r1, [r0, #52]
|L0047bb18|
    ldr r0, [r6]
    ldr r1, [r0, #68]
    mov r0, r6
    blx r1
    cmp r0, #0
    beq |L0047bb64|
    ldr r1, [sp, #28]
    mov r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_0030448c
    str r0, [r4, #48]
    ldr r1, [sp, #32]
    mov r2, #255
    bl func_002fd800
    ldr r0, [r4, #60]
    ldr r1, [r4, #48]
    str r1, [r0, #56]
|L0047bb64|
    ldr r0, [r6]
    ldr r1, [r0, #64]
    mov r0, r6
    blx r1
    cmp r0, #0
    strb r0, [r4, #74]
    beq |L0047bba8|
    bl func_0035fce0
    mov r5, r0
    nop
    ldrsb r0, [r0, #132]
    strb r0, [r4, #75]
    add sp, sp, #60
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r1, #1
    b func_002ee0ec
|L0047bba8|
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    DCD 0x00313484
    DCD 0x00310170
    DCD 0x000081bc
}
}
