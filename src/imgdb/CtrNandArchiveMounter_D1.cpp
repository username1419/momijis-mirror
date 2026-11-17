// imgdb::CtrNandArchiveMounter::~CtrNandArchiveMounter @ 0x003c6430 (retail span
// 0x003c6430..0x003c6440, 16 bytes, the trailing word is the vtable pointer 0x0064ae58).
//
// Complete-object destructor: repoints the vptr to the CtrNandArchiveMounter table and
// returns, so nothing the class owns is released here.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounterD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064ae58 with no relocatable _ZTV
// reference, and that store is the whole body.
//
// C++: CtrNandArchiveMounter::~CtrNandArchiveMounter() { }

#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounterD1Ev()
{
    ldr      r1, [pc, #4]
    str      r1, [r0]
    bx       lr
    DCD 0x0064ae58
}
}
