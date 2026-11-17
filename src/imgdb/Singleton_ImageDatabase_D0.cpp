// imgdb::Singleton<imgdb::ImageDatabase>::~Singleton (deleting) @ 0x005a76d0
// (retail span 0x005a76d0..0x005a76e0, 16 bytes, plus the 4-byte literal pool at
// 0x005a76dc).
//
// Deleting destructor of the image-database singleton holder. It publishes the
// Singleton vptr literal and tail-branches into the operator delete at
// 0x00301810; the holder owns nothing else.
//
// Image symbol: _ZN5imgdb9SingletonINS_13ImageDatabaseEED0Ev
//
// Lane: asm. The body is a fixed vptr literal followed by a tail branch into
// operator delete, and the destructor is the template's only virtual, so it is
// the key function and a C++ definition would emit _ZTV.
//
// C++ equivalent:
//   Singleton<ImageDatabase>::~Singleton()      // deleting form
//   {
//       // +0x0 = 0x0064ae38, the Singleton vptr
//       operator delete(this);
//   }
#include <imgdb/Singleton.h>

extern "C"
{
__asm void _ZN5imgdb9SingletonINS_13ImageDatabaseEED0Ev()
{
    IMPORT func_00301810
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b func_00301810
    DCD 0x0064ae38
}
}
