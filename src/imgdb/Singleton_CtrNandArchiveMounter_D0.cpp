// imgdb::Singleton<imgdb::CtrNandArchiveMounter>::~Singleton() deleting
// destructor: stores the vptr then operator delete(this).
//
// Retail span 0x005a7710..0x005a7720 (16 bytes).
#include <imgdb/Singleton.h>

extern "C"
{
__asm void _ZN5imgdb9SingletonINS_21CtrNandArchiveMounterEED0Ev()
{
    IMPORT func_00301810
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b func_00301810
    DCD 0x0064ae58
}
}
