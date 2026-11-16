// System::GflUse::InitializeFileSystem @ 0x003fc300 (312 bytes of code + a 4-word
// literal pool): bring up gfl2::fs — the file threads and the AsyncFileManager
// singleton — and publish the manager in the GameManager's +0x8 field. The
// Result values of the four setup calls are folded into the 8-byte local at
// sp+0x410, which nothing reads afterwards.
//
// Image symbol: _ZN6System6GflUse20InitializeFileSystemEPN4gfl24heap11CtrHeapBaseE
//
// Retail's stack frame is fixed at 0x430 bytes and the last block before the
// GameManager store is two dead `mov r1, r4 / mov r0, r6 / mov r0, r0` pairs
// (interworking markers around the SetFileThread call), so the body is
// transcribed. Faithful C++:
//
//     Result result;                              // sp+0x410
//     u8 readyFlag = 0;                           // sp+0x418
//     ((GameManager*)0x006a5518)->pAsyncFileManager = 0;
//     ((GameManager*)0x006a5518)->m_unk0c = 0;
//     Result work;                                // sp
//     gfl2::fs::Initialize(&work);   result = work;
//     gfl2::fs::CheckReady(&work, &readyFlag);   result = work;
//     Result r;                                   // sp+0x420
//     FileThread_Create(&r, heap, (void*)0x005d9a5c, (void*)0x005d9a64, 0x1000, 0x80, 1);
//     result = r;
//     AsyncFileManager_Create(&r, heap, 0xf, 0x11, 0x1e0);   // sp+8
//     result = r;
//     AsyncFileManager* pManager = AsyncFileManager::GetInstance();
//     SetFileThread(&r, pManager, 0, heap, (void*)0x0066fc14, 0x14d, 0, 0);
//     ((GameManager*)0x006a5518)->pAsyncFileManager = pManager;
//     return pManager;
#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <nn/types.h>

namespace System
{
namespace GflUse
{
__asm gfl2::fs::AsyncFileManager* InitializeFileSystem(gfl2::heap::CtrHeapBase* heapBase)
{
    IMPORT _ZN4gfl22fs6ResultC1Ev                                    ; gfl2::fs::Result::Result
    IMPORT __aeabi_memclr4
    IMPORT _ZN4gfl22fs10InitializeEPNS0_6ResultE
    IMPORT _ZN4gfl22fs10CheckReadyEPNS0_6ResultEPh
    IMPORT _ZN4gfl22fs19CtrRomDevice_CreateEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPKcS7_jjb
    IMPORT _ZN4gfl22fs16AsyncFileManager6CreateEPNS0_6ResultEPNS_4heap11CtrHeapBaseEjjj
    IMPORT _ZN4gfl22fs16AsyncFileManager11GetInstanceEv
    IMPORT _ZN4gfl22fs16AsyncFileManager13SetFileThreadEPvS3_iS3_S3_jPca

    stmdb   sp!, {r4, r5, r6, r7, r8, lr}
    sub     sp, sp, #0x430
    mov     r7, r0
    add     r0, sp, #0x410
    bl      _ZN4gfl22fs6ResultC1Ev
    mov     r1, #0x200
    add     r0, sp, #0x10
    bl      __aeabi_memclr4
    mov     r1, #0x200
    add     r0, sp, #0x210
    bl      __aeabi_memclr4
    ldr     r5, [pc, #(poolManager - . - 8)]
    mov     r4, #0x0
    mov     r2, r4
    mov     r1, r4
    str     r4, [r5, #0x8]
    str     r4, [r5, #0xc]
    mov     r0, sp
    strb    r4, [sp, #0x418]
    bl      _ZN4gfl22fs10InitializeEPNS0_6ResultE
    ldmia   sp, {r1, r2}
    add     r0, sp, #0x410
    stmia   r0, {r1, r2}
    add     r1, sp, #0x400
    add     r1, r1, #0x18
    mov     r0, sp
    bl      _ZN4gfl22fs10CheckReadyEPNS0_6ResultEPh
    ldmia   sp, {r1, r2}
    add     r3, sp, #0x410
    mov     r0, #0x1
    stmia   r3, {r1, r2}
    mov     r1, #0x80
    ldr     r3, [pc, #(poolThreadEnd - . - 8)]
    mov     r2, #0x1000
    str     r2, [sp, #0x0]
    str     r1, [sp, #0x4]
    str     r0, [sp, #0x8]
    sub     r2, r3, #0x8
    mov     r1, r7
    add     r0, sp, #0x420
    bl      _ZN4gfl22fs19CtrRomDevice_CreateEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPKcS7_jjb
    add     r0, sp, #0x420
    add     r6, sp, #0x410
    ldmia   r0, {r1, r2}
    mov     r0, #0x1e0
    str     r0, [sp, #0x0]
    mov     r3, #0x11
    stmia   r6, {r1, r2}
    mov     r2, #0xf
    mov     r1, r7
    add     r0, sp, #0x8
    bl      _ZN4gfl22fs16AsyncFileManager6CreateEPNS0_6ResultEPNS_4heap11CtrHeapBaseEjjj
    add     r0, sp, #0x8
    ldmia   r0, {r1, r2}
    add     r0, sp, #0x410
    stmia   r0, {r1, r2}
    bl      _ZN4gfl22fs16AsyncFileManager11GetInstanceEv
    ldr     r1, [pc, #(poolFuncPtr - . - 8)]
    mov     r6, r0
    ldr     r0, [pc, #(poolFuncArg - . - 8)]
    add     r2, sp, #0x4
    str     r1, [sp, #0x0]
    stmia   r2, {r0, r4}
    mov     r3, r7
    mov     r2, #0x0
    mov     r1, r6
    add     r0, sp, #0x420
    str     r4, [sp, #0xc]
    bl      _ZN4gfl22fs16AsyncFileManager13SetFileThreadEPvS3_iS3_S3_jPca
    mov     r1, r4
    mov     r0, r6
    mov     r0, r0
    mov     r1, r4
    mov     r0, r6
    mov     r0, r0
    str     r6, [r5, #0x8]
    add     sp, sp, #0x430
    ldmia   sp!, {r4, r5, r6, r7, r8, pc}

    ; The literal pool is spelled out because armcc ordered the last two words
    ; by value, not by first use.
poolManager
    DCD 0x006a5518
poolThreadEnd
    DCD 0x005d9a64
poolFuncArg
    DCD 0x0000014d
poolFuncPtr
    DCD 0x0066fc14
}
} // namespace GflUse
} // namespace System
