// imgdb::SdArchiveMounter deleting destructor, base view: stores the
// Singleton vptr (0x0064ae48) at object+0, then operator delete.
//
// Retail span 0x004ced90..0x004ceda0 (16 bytes).
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter9vfunc_1_2Ev()
{
    IMPORT func_00301810
    ldr      r1, [pc, #4]
    str      r1, [r0, #-4]!
    b        func_00301810
    DCD 0x0064ae48
}
}
