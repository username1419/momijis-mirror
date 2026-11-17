// imgdb::TwlNandArchiveMounter::vfunc_2_2 @ 0x004cee64 (retail span 0x004cee64..0x004ceea4, 64 bytes).
// Mount of the TWL NAND archive reached through the base view: the object is `this - 4`, the
// cached flag sits at +0x4 and the mount failure bit is inverted into the flag word at +0x8.
// Returns 0 when the archive was already mounted.
//
// Image symbol: _ZN5imgdb21TwlNandArchiveMounter9vfunc_2_2Ev
//
// Lane: asm. The base-view entry point adjusts the object pointer (`sub r4, r0, #4`) and its
// literal pool holds the unmapped word 0x567890ac beside the config pointer 0x0069ce54, a pool
// C++ would move to .constdata instead of keeping inside the 64-byte span; the flag also comes
// from the `lsr; eor` bit fold.
//
// C++ equivalent:
//   bool TwlNandArchiveMounter::vfunc_2_2()
//   {
//       TwlNandArchiveMounter* pThis = (TwlNandArchiveMounter*)((u8*)this - 4);
//       if (pThis->m_mounted08 != 0) return 0;
//       u32 result = func_001689fc(((ArchiveConfig*)0x0069ce54)->m_p08, 0x00000000);
//       pThis->m_mounted08 = (s8)((result >> 31) ^ 1);
//       return pThis->m_mounted08;
//   }
#include <imgdb/TwlNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounter9vfunc_2_2Ev()
{
    IMPORT func_001689fc
    push     {r4, lr}
    sub      r4, r0, #4
    ldrb     r0, [r0, #4]
    cmp      r0, #0
    movne    r0, #0
    bne      l_004cee98
    ldr      r0, [pc, #28]
    ldr      r1, [pc, #20]
    ldr      r0, [r0, #8]
    bl       func_001689fc
    lsr      r0, r0, #31
    eor      r0, r0, #1
    strb     r0, [r4, #8]
l_004cee98
    pop      {r4, pc}
    DCD 0x567890ac
    DCD 0x0069ce54
}
}
