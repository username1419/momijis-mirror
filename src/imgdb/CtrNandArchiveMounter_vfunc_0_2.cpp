// imgdb::CtrNandArchiveMounter::~CtrNandArchiveMounter (base view) @ 0x004cee54
// (retail span 0x004cee54..0x004cee64, 16 bytes, plus the 4-byte literal pool at
// 0x004cee60).
//
// Complete-object destructor of the archive-mounter interface subobject, which
// sits at object+4: r0 arrives as object+4 and the pre-indexed store writes the
// vptr literal back to object+0. Nothing else is torn down.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter9vfunc_0_2Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064ae58 at [r0, #-4]!,
// which no C++ statement produces, and the destructor is the class's key
// function, so a definition would also emit _ZTV of its own.
//
// C++ equivalent:
//   CtrNandArchiveMounter::~CtrNandArchiveMounter()   // base view, this = object + 4
//   {
//       // *(void**)(this - 4) = 0x0064ae58;   the object's vptr slot
//   }
#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter9vfunc_0_2Ev()
{
    ldr      r1, [pc, #4]
    str      r1, [r0, #-4]!
    bx       lr
    DCD 0x0064ae58
}
}
