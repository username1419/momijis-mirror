// Field::EventGimmickEncount::EventGimmickEncountJumpMoveEffectUpdate::vfunc_2
// @ 0x0039f884 (retail span 0x0039f884..0x0039f8c0, 60 bytes).
// Copies the caller's 4-word description into +0x4, then caches five fields of
// the encount work object reached through the description's +0x2c pointer
// (+0x8c, +0x124, +0xd8 and +0xe8 of the work object).
//
// Image symbol: _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdate10InitializeEPv
//
// Lane: asm. Arity: both the description pointer and its fields come from the
// second register (`vldmia r1`), while the pin spells the slot `Ev`; declaring
// the parameter renames the symbol to `...vfunc_2EPv`. The vfp load/store pair
// also needs the description as a 16-byte aligned pointer.
//
// C++ equivalent:
//   void vfunc_2(void* pDesc)
//   {
//       *(Desc4*)&m_desc = *(Desc4*)pDesc;          // vldmia/vstmia, 4 words
//       EncountWork* pWork = pDesc->pWork;          // [r1,#0x2c]
//       m_dwUnk58 = pWork->dwUnk8c;
//       m_dwUnk5c = pWork->dwUnk124;
//       m_dwUnk64 = pWork->dwUnk124;                // [pWork,#292]
//       m_dwUnk68 = pWork->dwUnkd8;
//       m_dwUnk6c = pWork->dwUnke8;
//   }

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount39EventGimmickEncountJumpMoveEffectUpdate10InitializeEPv()
{
    vldmia	r1, {s0-s3}
    add	r2, r0, #4
    vstmia	r2, {s0-s3}
    ldr	r1, [r1]
    ldr	r1, [r1, #44]
    str	r1, [r0, #88]
    ldr	r2, [r1, #140]
    str	r2, [r0, #92]
    ldr	r2, [r1, #292]
    str	r2, [r0, #100]
    ldr	r2, [r1, #216]
    str	r2, [r0, #104]
    ldr	r1, [r1, #232]
    str	r1, [r0, #108]
    bx	lr
}
}
