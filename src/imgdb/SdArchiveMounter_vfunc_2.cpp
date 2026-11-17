// imgdb::SdArchiveMounter::vfunc_2 @ 0x003c5b5c (retail span
// 0x003c5b5c..0x003c5ba4, 72 bytes, ends in a literal pool). Vtable slot 0x8,
// the mount-once call the image database makes before it reads the SD archive.
// A call that finds the flag at +0x8 set returns 0 without touching the archive.
// Otherwise func_0016d288 mounts it through the handle at 0x0069ce54, the
// nn::Result's failure bit is inverted into the flag at +0x8, and +0x9 gets 0 on
// success or the func_00168574 code on failure.
//
// Image symbol: _ZN5imgdb16SdArchiveMounter7vfunc_2Ev
//
// Embedded asm: the conditional flag stores (`movne`/`bleq` around the second
// call) and the fixed handle literal at 0x0069ce54 have no C++ equivalent of
// this size.

#include <imgdb/SdArchiveMounter.h>

// C++ shape: s32 vfunc_2()
// {
//     if (m_mounted08) return 0;
//     bool mounted = (func_0016d288(pArchive) & 0x80000000) == 0;
//     m_mounted08 = mounted;
//     m_mountFailed09 = mounted ? 0 : func_00168574();
//     return m_mounted08;
// }
extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter7vfunc_2Ev()
{
    IMPORT func_00168574
    IMPORT func_0016d288
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #8]
    cmp r0, #0
    movne r0, #0
    bne l_003c5b9c
    ldr r0, [pc, #36]
    ldr r0, [r0]
    bl func_0016d288
    lsr r0, r0, #31
    eors r0, r0, #1
    strb r0, [r4, #8]
    movne r0, #0
    bleq func_00168574
    strb r0, [r4, #9]
    ldrsb r0, [r4, #8]
l_003c5b9c
    pop {r4, pc}
    DCD 0x0069ce54
}
}
