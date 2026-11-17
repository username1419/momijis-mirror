// imgdb::Singleton<imgdb::TwlNandArchiveMounter>::~Singleton @ 0x005a7730
// (retail span 0x005a7730..0x005a7740, 16 bytes).
// Deleting destructor of the singleton base: re-points the vptr to 0x0064ae68 and tail-calls
// operator delete.
//
// Image symbol: _ZN5imgdb9SingletonINS_21TwlNandArchiveMounterEED0Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, and one C++
// `~Singleton(){}` definition emits the D0/D1 pair and the template instantiation's own _ZTV.
//
// C++ equivalent:
//   Singleton<TwlNandArchiveMounter>::~Singleton() {}   // +0x04 deleting
#include <imgdb/Singleton.h>

extern "C"
{
__asm void _ZN5imgdb9SingletonINS_21TwlNandArchiveMounterEED0Ev()
{
    IMPORT func_00301810
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b func_00301810
    DCD 0x0064ae68
}
}
