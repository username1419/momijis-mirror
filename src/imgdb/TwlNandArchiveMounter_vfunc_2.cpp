// imgdb::TwlNandArchiveMounter::vfunc_2 @ 0x003c65e0 (64-byte retail span,
// 0x003c65e0..0x003c6620; the last two words are the pool: the mount id
// 0x567890ac and the mounter base 0x0069ce54).
// Vtable slot +0x8: mounts the TWL NAND archive once. A second call returns 0
// without touching the mounter. Otherwise it mounts through FUN_001689fc,
// reading the archive owner out of the global mounter at 0x0069ce54+8, caches
// the outcome as a boolean in the flag at +0x8 and returns that value.
//
// Image symbol: _ZN5imgdb21TwlNandArchiveMounter7vfunc_2Ev
//
// C++ equivalent:
//   bool TwlNandArchiveMounter::vfunc_2()
//   {
//       if (m_mounted08 != 0)
//           return 0;
//       u32 result = func_001689fc(*(u32*)(0x0069ce5c), 0x567890ac);
//       m_mounted08 = (result >> 31) ^ 1;
//       return m_mounted08;
//   }
//
// Embedded asm: two blockers. The pin spells the slot vfunc_2 while
// include/imgdb/TwlNandArchiveMounter.h declares it as Mount(), so the C++
// definition could only be written after the shared header is renamed. And
// retail's flag is `lsr r0, r0, #31` / `eor r0, r0, #1` with the result left in
// r0 for the return; every source spelling tried either becomes `1 + (result asr
// 31)` (0x003c6604: `mov r1, #1` / `adds r0, r1, r0, asr #31`) or adds a `cmp`
// conversion, because the value has to be normalised to bool at the return.
#include <imgdb/TwlNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounter7vfunc_2Ev()
{
    IMPORT func_001689fc
    push     {r4, lr}
    mov      r4, r0
    ldrb     r0, [r0, #8]
    cmp      r0, #0
    movne    r0, #0
    bne      l_003c6614
    ldr      r0, [pc, #28]
    ldr      r1, [pc, #20]
    ldr      r0, [r0, #8]
    bl       func_001689fc
    lsr      r0, r0, #31
    eor      r0, r0, #1
    strb     r0, [r4, #8]
l_003c6614
    pop      {r4, pc}
    DCD 0x567890ac
    DCD 0x0069ce54
}
}
