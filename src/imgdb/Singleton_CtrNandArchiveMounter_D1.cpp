// imgdb::Singleton<imgdb::CtrNandArchiveMounter>::~Singleton @ 0x005a7720 (retail
// span 0x005a7720..0x005a7730, 16 bytes, last word is the vtable literal).
// Complete-object destructor, vtable slot 0: stores the Singleton vtable
// 0x0064ae58 and returns; the holder has no state of its own to tear down.
//
// Image symbol: _ZN5imgdb9SingletonINS_21CtrNandArchiveMounterEED1Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV.

#include <imgdb/Singleton.h>

// C++: imgdb::Singleton<imgdb::CtrNandArchiveMounter>::~Singleton() { }
extern "C"
{
__asm void _ZN5imgdb9SingletonINS_21CtrNandArchiveMounterEED1Ev()
{
    ldr	r1, [pc, #4]
    str	r1, [r0]
    bx	lr
    DCD 0x0064ae58
}
}
