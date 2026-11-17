// imgdb::TwlNandArchiveMounter deleting destructor: stores the vptr
// (0x0064ad90) then operator delete(this).
//
// Retail span 0x003c6680..0x003c6690 (16 bytes).
#include <imgdb/TwlNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounterD0Ev()
{
    IMPORT func_00301810
    ldr      r1, [pc, #4]
    str      r1, [r0]
    b        func_00301810
    DCD 0x0064ae68
}
}
