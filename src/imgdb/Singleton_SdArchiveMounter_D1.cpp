// imgdb::Singleton<imgdb::SdArchiveMounter>::~Singleton (complete)
// @ 0x005a7700 (16-byte retail span, 0x005a7700..0x005a7710; the last word is
// the vptr literal 0x0064ae48).
// The template's complete-object destructor: stores the instantiation's vptr and
// returns. Every SdArchiveMounter destructor path ends here.
//
// Image symbol: _ZN5imgdb9SingletonINS_16SdArchiveMounterEED1Ev
//
// C++ equivalent:
//   imgdb::Singleton<imgdb::SdArchiveMounter>::~Singleton() { }
//
// Embedded asm: retail stores the vtable address as a fixed pool literal, which
// C++ spells as a reference to _ZTV, and the destructor is the instantiation's
// key function, so a C++ definition would emit that _ZTV and place D0 in the
// same section.
#include <imgdb/Singleton.h>

extern "C"
{
__asm void _ZN5imgdb9SingletonINS_16SdArchiveMounterEED1Ev()
{
    ldr	r1, [pc, #4]
    str	r1, [r0]
    bx	lr
    DCD 0x0064ae48
}
}
