// imgdb::Singleton<imgdb::TwlNandArchiveMounter>::~Singleton() complete-object
// destructor: stores the Singleton vptr (0x0064ae68) and returns.
//
// Retail span 0x005a7740..0x005a7750 (16 bytes).
#include <imgdb/Singleton.h>

extern "C"
{
__asm void _ZN5imgdb9SingletonINS_21TwlNandArchiveMounterEED1Ev()
{
    ldr	r1, [pc, #4]
    str	r1, [r0]
    bx	lr
    DCD 0x0064ae68
}
}
