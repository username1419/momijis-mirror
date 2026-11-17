// Savedata::GtsData::~GtsData, deleting variant @ 0x00459504 (32-byte retail
// span, 0x00459504..0x00459524).
// Stores the vptr and hands the object to operator delete; the class owns its
// 0x228-byte trade-state payload inline, so there is nothing else to release.
//
// Image symbol: _ZN8Savedata7GtsDataD0Ev
//
// Lane: asm. Retail stores the vptr literal 0x0064d3d8 instead of referencing
// _ZTVN8Savedata7GtsDataE, through a post-index write-back (`str r1,[r0],#492`)
// that the tail undoes with `sub r0,r0,#492`, keeps a `mov r0,r0` interworking
// pad, and ends in the tail branch to operator delete that no C++ destructor body
// contains. ~GtsData is the first virtual in include/Savedata/GtsData.h, so a C++
// definition is the key function and places _ZTV as well.
#include <Savedata/GtsData.h>

extern "C"
{
__asm void _ZN8Savedata7GtsDataD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #492
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #492
    b _ZdlPv
    DCD 0x0064d3d8
}
}
