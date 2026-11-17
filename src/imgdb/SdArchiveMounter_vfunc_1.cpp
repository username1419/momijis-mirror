// imgdb::SdArchiveMounter::vfunc_1 @ 0x003c5bf4 (retail span 0x003c5bf4..0x003c5c04, 16 bytes).
// Deleting destructor of the vtable slot at +0x4: re-points the vptr to 0x0064ae48 and
// tail-calls operator delete.
//
// Image symbol: _ZN5imgdb16SdArchiveMounter7vfunc_1Ev
//
// Lane: asm. The slot is pinned as `vfunc_1`, not as a D0, so no C++ definition can name it;
// the body is a fixed-literal vptr store with no relocatable _ZTV reference plus the delete
// tail.
//
// C++ equivalent:
//   SdArchiveMounter::~SdArchiveMounter() {}   // +0x04 deleting; the compiler appends delete
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter7vfunc_1Ev()
{
    IMPORT func_00301810
    ldr r1, [pc, #4]
    str r1, [r0]
    b func_00301810
    DCD 0x0064ae48
}
}
