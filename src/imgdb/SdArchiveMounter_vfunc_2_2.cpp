// imgdb::SdArchiveMounter::vfunc_2_2 @ 0x004ced18 (retail span
// 0x004ced18..0x004ced60, 72 bytes, plus the 4-byte literal pool at 0x004ced5c).
//
// Mount, reached through the secondary vtable whose `this` is the interface
// subobject at object+4. An already-mounted object returns 0 at once. Otherwise
// func_0016d288 runs on the singleton pointer at 0x0069ce54 and its result's bit
// 31 becomes the mounted flag at +0x8; when that flag came out 0, func_00168574
// runs and its value is stored as the error byte at +0x9, otherwise 0 is. The
// signed mounted flag comes back in r0.
//
// Image symbol: _ZN5imgdb16SdArchiveMounter9vfunc_2_2Ev
//
// Lane: asm. Every member is addressed off `this - 4`, and the mount result
// becomes the flag through `lsr r0, r0, #31` plus `eors r0, r0, #1` feeding a
// predicated `bleq` call, a schedule armcc does not produce for a plain
// comparison.
//
// C++ equivalent:
//   s32 SdArchiveMounter::vfunc_2()        // base view, this = object + 4
//   {
//       SdArchiveMounter* pObject = (SdArchiveMounter*)((u8*)this - 4);
//       if (pObject->m_mounted08 != 0)
//           return 0;
//       Result result = func_0016d288(pSingleton69ce54);
//       pObject->m_mounted08 = (result.word >= 0);       // bit 31 clear
//       pObject->m_mountFailed09 = pObject->m_mounted08 ? 0 : func_00168574();
//       return pObject->m_mounted08;
//   }
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter9vfunc_2_2Ev()
{
    IMPORT func_00168574
    IMPORT func_0016d288
    push     {r4, lr}
    sub      r4, r0, #4
    ldrb     r0, [r0, #4]
    cmp      r0, #0
    movne    r0, #0
    bne      l_004ced58
    ldr      r0, [pc, #36]
    ldr      r0, [r0]
    bl       func_0016d288
    lsr      r0, r0, #31
    eors     r0, r0, #1
    strb     r0, [r4, #8]
    movne    r0, #0
    bleq     func_00168574
    strb     r0, [r4, #9]
    ldrsb    r0, [r4, #8]
l_004ced58
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
