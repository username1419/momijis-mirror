// imgdb::SdArchiveMounter::vfunc_1 @ 0x003c5bf4 (retail span 0x003c5bf4..0x003c5c04, 16 bytes).
// Deleting destructor of the vtable slot at +0x4: re-points the vptr to 0x0064ae48 and
// tail-calls operator delete.
//
// Image symbol: _ZN5imgdb16SdArchiveMounterD0Ev
//
// Lane: asm. The body is a fixed-literal vptr store with no relocatable _ZTV reference plus
// the delete tail, so the symbol stays hand-written (now as the D0 the body implements).
//
// C++ equivalent:
//   SdArchiveMounter::~SdArchiveMounter() {}   // +0x04 deleting; the compiler appends delete
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounterD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x0064ae48
}
}
