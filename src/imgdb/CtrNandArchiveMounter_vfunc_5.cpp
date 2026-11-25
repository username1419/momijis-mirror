// imgdb::CtrNandArchiveMounter::vfunc_5 @ 0x004bd2fc (retail span
// 0x004bd2fc..0x004bd3a0, 164 bytes). Primary vtable slot 0x14, the archive size
// getter.
// Two mount checks through slot 0x10 come first, and while either of them fails
// the result is 0. Otherwise func_00168eec fills a three-word size record on the
// stack and the body returns its 64 x 32 bit product, throwing a fatal error
// through nn::err::CTR::ThrowFatalErrAll on a negative nn::Result.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter12GetTotalSizeEv
//
// Embedded asm: the stack record func_00168eec writes in place and the
// interleaved `umull`/`mla` 64 x 32 multiply are a schedule C++ does not keep.

#include <imgdb/CtrNandArchiveMounter.h>

// C++ shape: if slot 0x10 reports not mounted, return 0; ask func_00168eec for
// the size record and return its 64-bit count times its 32-bit element size.
extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter12GetTotalSizeEv()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_00168eec
    push     {r4, r5, r6, r7, r8, r9, lr}
    mov      r6, r0
    mov      r4, #0
    sub      sp, sp, #28
    ldr      r0, [r0]
    mov      r5, r4
    ldr      r1, [r0, #16]
    mov      r0, r6
    blx      r1
    cmp      r0, #0
    beq      l_004bd390
    ldr      r1, [r6]
    add      r9, sp, #16
    mov      r7, sp
    add      r8, sp, #8
    ldr      r1, [r1, #16]
    mov      r0, r6
    blx      r1
    cmp      r0, #0
    beq      l_004bd390
    mov      r3, #-268435455
    mov      r2, r8
    mov      r1, r7
    mov      r0, r9
    bl       func_00168eec
    ands     r1, r0, #-2147483648
    bmi      l_004bd384
    ldr      r0, [sp, #8]
    ldm      sp, {r1, r3}
    asr      r2, r0, #31
    umull    r4, ip, r1, r0
    mla      r0, r3, r0, ip
    mla      r5, r1, r2, r0
    b        l_004bd390
l_004bd384
    mov      r1, pc
    lsrs     r2, r0, #31
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_004bd390
    add      sp, sp, #28
    mov      r0, r4
    mov      r1, r5
    pop      {r4, r5, r6, r7, r8, r9, pc}
}
}
