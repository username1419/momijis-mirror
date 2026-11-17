// imgdb::CtrNandArchiveMounter::~CtrNandArchiveMounter @ 0x004cee44 (retail span 0x004cee44..0x004cee54, 16 bytes)
// Deleting destructor reached through the mount table's secondary entry: the
// pointer this slot receives is four bytes past the primary object, so the body
// steps back onto it with a pre-decrementing store, re-points the vptr at the
// class table and jumps to the shared operator delete at 0x00301810.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter9vfunc_1_2Ev
//
// Lane: asm. A pointer-adjusting deleting destructor: the `str r1, [r0, #-4]!`
// that lands on the primary object, the fixed vptr literal 0x0064ae58 and the
// tail branch to the shared delete are all compiler-generated shapes C++ cannot
// spell, and one `~CtrNandArchiveMounter()` definition would emit the D0/D1/D2
// group at once (notes/source_style.md §6, notes/asm_to_cpp.md).
#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter9vfunc_1_2Ev()
{
    IMPORT func_00301810
    ldr      r1, [pc, #4]
    str      r1, [r0, #-4]!
    b        func_00301810
    DCD 0x0064ae58
}
}
