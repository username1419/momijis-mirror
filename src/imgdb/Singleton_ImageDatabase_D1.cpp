// imgdb::Singleton<imgdb::ImageDatabase>::~Singleton @ 0x005a76e0 (retail span
// 0x005a76e0..0x005a76f0, 16 bytes).
//
// Complete-object destructor of the image-database singleton base: it stores the
// singleton vtable into the object and returns. The database the singleton holds
// is released by the derived destructor, so this body only republishes the vptr.
//
// Image symbol: _ZN5imgdb9SingletonINS_13ImageDatabaseEED1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064ae38 where C++ emits a
// `_ZTV` reference, and one `~Singleton()` definition makes armcc emit the D0, D1
// and D2 destructors as a group while retail keeps each in its own scatter slot
// (notes/asm_to_cpp.md, "The key-function rule").
#include <imgdb/Singleton.h>

extern "C"
{
__asm void _ZN5imgdb9SingletonINS_13ImageDatabaseEED1Ev()
{
    ldr	r1, [pc, #4]
    str	r1, [r0]
    bx	lr
    DCD 0x0064ae38
}
}
