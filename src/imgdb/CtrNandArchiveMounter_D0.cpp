// imgdb::CtrNandArchiveMounter deleting destructor: stores the vptr
// (0x0064ad38) then operator delete(this).
//
// Retail span 0x003c6420..0x003c6430 (16 bytes).
#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounterD0Ev()
{
    IMPORT func_00301810
    ldr      r1, [pc, #4]
    str      r1, [r0]
    b        func_00301810
    DCD 0x0064ae58
}
}
