// imgdb::SdArchiveMounter::~SdArchiveMounter @ 0x003c5c04 (16-byte retail span,
// 0x003c5c04..0x003c5c14).
//
// Complete-object destructor, empty: the mounter owns nothing, so the slot only
// installs the vptr 0x0064ae48. Slot +0x0 of the vtable at 0x0064acc8.
//
// Image symbol: _ZN5imgdb16SdArchiveMounter7vfunc_0Ev
//
// Lane: asm. Fixed vptr literal 0x0064ae48 and a destructor pin; one C++
// destructor definition would emit the D0/D1/D2 group and reference _ZTV.

#include <imgdb/SdArchiveMounter.h>

// C++ equivalent:
//   imgdb::SdArchiveMounter::~SdArchiveMounter()
//   {
//   }

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter7vfunc_0Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x0064ae48
}
}
