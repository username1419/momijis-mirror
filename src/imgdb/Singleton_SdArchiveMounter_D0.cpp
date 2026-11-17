// imgdb::Singleton<imgdb::SdArchiveMounter>::~Singleton (deleting) @ 0x005a76f0
// (16-byte retail span, 0x005a76f0..0x005a7700).
//
// Deleting destructor of the mounter's singleton wrapper: installs the Singleton
// vptr 0x0064ae48 and tail-calls operator delete (func_00301810).
//
// Image symbol: _ZN5imgdb9SingletonINS_16SdArchiveMounterEED0Ev
//
// Lane: asm. Fixed vptr literal 0x0064ae48 plus a D0 pin; a C++ destructor
// definition would emit the D0/D1/D2 group and reference _ZTV.

#include <imgdb/Singleton.h>

// C++ equivalent:
//   imgdb::Singleton<imgdb::SdArchiveMounter>::~Singleton()
//   {
//   }

extern "C"
{
__asm void _ZN5imgdb9SingletonINS_16SdArchiveMounterEED0Ev()
{
    IMPORT func_00301810
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b func_00301810
    DCD 0x0064ae48
}
}
