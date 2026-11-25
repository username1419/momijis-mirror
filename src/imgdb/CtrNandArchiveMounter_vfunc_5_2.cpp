// imgdb::CtrNandArchiveMounter::GetSize (base view) @ 0x004cf5a0 (retail span
// 0x004cf5a0..0x004cf644, 164 bytes).
//
// Archive size for the base view of the mounter: r0 arrives as object+4, so the
// object is r0-4. The object's vtable slot 4 (is mounted) is tested twice; then
// func_00168eec fills three stack slots, its fourth argument being 0xF0000001,
// and the function returns the product of the unsigned 64-bit value it wrote at
// sp+0 and the sign-extended 32-bit value at sp+8. The third slot at sp+0x10 is
// written and never read. A failing result throws through
// nn::err::CTR::ThrowFatalErrAll; an unmounted archive returns 0 in r0:r1.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter14GetTotalSize_2Ev
//
// Lane: asm. The mount check is dispatched as two separate `blx` through vtable
// slot 4, and the product is built as a umull plus two mla over r5/r6 while the
// three result slots stay in r7/r8/r9; no C++ form reproduces the doubled
// dispatch or that register split.
//
// C++ equivalent:
//   s64 CtrNandArchiveMounter::GetSize()          // base view, this = object + 4
//   {
//       CtrNandArchiveMounter* pObject = (CtrNandArchiveMounter*)((u8*)this - 4);
//       if (pObject->vfunc_4() == 0 || pObject->vfunc_4() == 0)
//           return 0;
//       UNK_TYPE unkOut;
//       u64 value;
//       s32 factor;
//       Result result = func_00168eec(&unkOut, &value, &factor, 0xF0000001);
//       if ((result.word & 0x80000000) != 0)       // level 31: fatal
//           nn::err::CTR::ThrowFatalErrAll(result, line);   // r1 = the current pc
//       return value * factor;
//   }
#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter14GetTotalSize_2Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_00168eec
    push     {r4, r5, r6, r7, r8, r9, lr}
    sub      r4, r0, #4
    mov      r5, #0
    sub      sp, sp, #28
    ldr      r0, [r0, #-4]
    mov      r6, r5
    ldr      r1, [r0, #16]
    mov      r0, r4
    blx      r1
    cmp      r0, #0
    beq      l_004cf634
    ldr      r1, [r4]
    add      r9, sp, #16
    mov      r7, sp
    add      r8, sp, #8
    ldr      r1, [r1, #16]
    mov      r0, r4
    blx      r1
    cmp      r0, #0
    beq      l_004cf634
    mov      r3, #-268435455
    mov      r2, r8
    mov      r1, r7
    mov      r0, r9
    bl       func_00168eec
    ands     r1, r0, #-2147483648
    bmi      l_004cf628
    ldr      r0, [sp, #8]
    ldm      sp, {r1, r3}
    asr      r2, r0, #31
    umull    r5, ip, r1, r0
    mla      r0, r3, r0, ip
    mla      r6, r1, r2, r0
    b        l_004cf634
l_004cf628
    mov      r1, pc
    lsrs     r2, r0, #31
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_004cf634
    add      sp, sp, #28
    mov      r0, r5
    mov      r1, r6
    pop      {r4, r5, r6, r7, r8, r9, pc}
}
}
