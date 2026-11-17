// gfl2::fs::AsyncFileManager::SetFileThread @ 0x00347f7c (retail span
// 0x00347f7c..0x003480e8, 364 bytes).
// Attaches a FileThread worker job to fileThreadSlot0[slotIndex]: releases a job
// already in the slot through its deleting destructor, allocates the 0x18-byte
// job, stores the function, argument and name into it and, when a name is given,
// creates the two path strings. The accumulated Result leaves through the hidden
// sret pointer in r0.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager13SetFileThreadEPvS3_iS3_S3_jPca
//
// Lane: asm, register allocation. Retail receives the three stack-passed words in
// VFP registers (`vldmia r0,{s16,s17,s18}` and `vstr s16,[r0,#4]`), a schedule
// armcc only produces for floating-point arguments, and pads the slot release
// with two dead moves and three nops. The job's vptr is the fixed literal
// 0x0064867c stored with `stmia`, not a relocatable _ZTV reference.
//
// C++ equivalent:
//   Result res;
//   Job** ppSlot = &m_fileThreadSlot0[slotIndex];
//   if (*ppSlot != NULL) { res.AddErrorDetail(Result::RESULT_FILE_THREAD_SLOT_BUSY); delete *ppSlot; }
//   Job* pJob = new (heap) Job();     // 0x18 bytes: vptr plus five zeroed words
//   *ppSlot = pJob; pJob->pFunc = pFunc; pJob->funcArg = funcArg; pJob->pName = name;
//   if (createThread != 0) { res.Merge(CreatePath(&pJob->unk14, &pJob->pNamePrefix, 0, name)); res.IsSuccess(); }
//   *pResult = res;
#include <nn/types.h>

extern "C" __asm void _ZN4gfl22fs16AsyncFileManager13SetFileThreadEPvS3_iS3_S3_jPca(void* pResult, void* pManager, s32 slotIndex, void* heap, void* pFunc,
                                    u32 funcArg, char* name, u8 createThread)
{
    IMPORT _ZN4gfl22fs6ResultC1Ev                                   ; gfl2::fs::Result::Result
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE                 ; operator new(u32, CtrHeapBase*)
    IMPORT _ZN4gfl22fs10CreatePathEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPjPPcPKcSA_                                   ; gfl2::fs::CreatePath
    IMPORT _ZNK4gfl22fs6Result9IsSuccessEv                 ; gfl2::fs::Result::IsSuccess

    stmdb   sp!, {r4, r5, r6, r7, r8, lr}
    mov     r4, r1
    mov     r7, r0
    mov     r6, r2
    vpush   {d8, d9}
    sub     sp, sp, #0x18
    add     r0, sp, #0x40
    ldr     r5, [sp, #0x4c]
    mov     r8, r3
    vldmia  r0, {s16, s17, s18}
    add     r0, sp, #0x8
    bl      _ZN4gfl22fs6ResultC1Ev
    add     r4, r4, r6, lsl #0x2
    mov     r6, #0x0
    ldr     r0, [r4, #0x8]
    cmp     r0, #0x0
    beq     allocJob
    ldr     r0, [sp, #0xc]
    mov     r3, #0x0
    mov     r2, r3
    orr     r0, r0, #0x2000
    str     r0, [sp, #0xc]
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r4, #0x8]
    cmp     r0, #0x0
    beq     allocJob
    ldr     r1, [r0, #0x0]
    ldr     r1, [r1, #0x4]
    blx     r1
    str     r6, [r4, #0x8]
allocJob
    mov     r1, r8
    mov     r0, #0x18
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    nop
    beq     storeJob
    ldr     r1, =0x0064867c
    stmia   r0, {r1, r6}
    str     r6, [r0, #0x8]
    str     r6, [r0, #0xc]
    str     r6, [r0, #0x10]
    str     r6, [r0, #0x14]
storeJob
    str     r0, [r4, #0x8]
    vstr    s16, [r0, #0x4]
    ldr     r0, [r4, #0x8]
    cmp     r5, #0x0
    vstr    s17, [r0, #0x8]
    ldr     r0, [r4, #0x8]
    vstr    s18, [r0, #0xc]
    beq     noPath
    str     r5, [sp, #0x4]
    str     r6, [sp, #0x0]
    ldr     r0, [r4, #0x8]
    mov     r1, r8
    add     r3, r0, #0x10
    add     r2, r0, #0x14
    add     r0, sp, #0x10
    bl      _ZN4gfl22fs10CreatePathEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPjPPcPKcSA_
    ldr     r1, [sp, #0x10]
    ldr     r2, [sp, #0x8]
    ldr     r0, [sp, #0x14]
    orr     r1, r1, r2
    str     r1, [sp, #0x8]
    ldr     r1, [sp, #0xc]
    orr     r0, r0, r1
    str     r0, [sp, #0xc]
    add     r0, sp, #0x8
    bl      _ZNK4gfl22fs6Result9IsSuccessEv
    cmp     r0, #0x0
    nop
    bne     finish
    mov     r3, #0x0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    nop
    nop
    b       finish
noPath
    ldr     r0, [r4, #0x8]
    str     r6, [r0, #0x10]
    ldr     r0, [r4, #0x8]
    str     r6, [r0, #0x14]
finish
    ldrd    r0, [sp, #0x8]
    strd    r0, [r7, #0x0]
    add     sp, sp, #0x18
    vpop    {d8, d9}
    ldmia   sp!, {r4, r5, r6, r7, r8, pc}
}
