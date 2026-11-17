// imgdb::TwlNandArchiveMounter::~TwlNandArchiveMounter @ 0x003c6690 (retail span
// 0x003c6690..0x003c66a0, 16 bytes, last word is the vtable literal).
// Complete-object destructor, vtable slot 0: it stores the literal 0x0064ae68, so
// the base destructors of the mounter and its Singleton base do not run here.
//
// Image symbol: _ZN5imgdb21TwlNandArchiveMounterD1Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV.

#include <imgdb/TwlNandArchiveMounter.h>

// C++: imgdb::TwlNandArchiveMounter::~TwlNandArchiveMounter() { }
extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounterD1Ev()
{
    ldr      r1, [pc, #4]
    str      r1, [r0]
    bx       lr
    DCD 0x0064ae68
}
}
