// imgdb::SdArchiveMounter::vfunc_3_2 @ 0x004ced60 (retail span
// 0x004ced60..0x004ced90, 48 bytes, ends in a literal pool). Unmount in the +0x4
// base view, so `this` points 4 bytes into the mounter.
// The byte it tests at +4 is the mounted flag at +0x8 of the object; when it is
// set, func_0016d03c unmounts through the handle at 0x0069ce54 and the flag is
// cleared.
//
// Image symbol: _ZN5imgdb16SdArchiveMounter9Unmount_2Ev
//
// Embedded asm: adjustor thunk over the +0x4 base view; a C++ member body would
// name the primary object's flag instead of the +4-shifted one.

#include <imgdb/SdArchiveMounter.h>

// C++ shape: void vfunc_3_2() { if (m_mounted08) { func_0016d03c(pArchive); m_mounted08 = 0; } }
extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter9Unmount_2Ev()
{
    IMPORT func_0016d03c
    push     {r4, lr}
    sub      r4, r0, #4
    ldrb     r0, [r0, #4]
    cmp      r0, #0
    beq      l_004ced88
    ldr      r0, [pc, #16]
    ldr      r0, [r0]
    bl       func_0016d03c
    mov      r0, #0
    strb     r0, [r4, #8]
l_004ced88
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
