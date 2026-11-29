// imgdb::SdArchiveMounter vtable slot 0xc (vfunc_3): unmounts the SD archive
// when mounted and clears the flag at +0x8.
//
// C++ equivalent: void imgdb::SdArchiveMounter::Unmount_2()
//                  {
//                      if (m_mounted08) { FUN_0016d03c(singleton); m_mounted08 = 0; }
//                  }
//
// Retail span 0x003c5ba4..0x003c5bd4 (48 bytes).
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter7UnmountEv()
{
    IMPORT func_0016d03c
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #8]
    cmp r0, #0
    beq l_003c5bcc
    ldr r0, [pc, #16]
    ldr r0, [r0]
    bl func_0016d03c
    mov r0, #0
    strb r0, [r4, #8]
l_003c5bcc
    pop {r4, pc}
    DCD 0x0069ce54
}
}
