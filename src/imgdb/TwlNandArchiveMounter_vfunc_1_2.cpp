// imgdb::TwlNandArchiveMounter::vfunc_1_2 @ 0x004ceee8 (retail span
// 0x004ceee8..0x004ceef8, 16 bytes).
//
// Deleting destructor of the secondary base view, which is pinned as vfunc_1_2
// in the class: it steps `this` back 4 bytes to the primary object in the same
// pre-indexed store that writes the vptr literal 0x0064ae68 there, then
// tail-calls operator delete (0x00301810) on the adjusted pointer.
//
// Image symbol: _ZN5imgdb21TwlNandArchiveMounter9vfunc_1_2Ev
//
// Lane: asm. The body is a compiler-generated adjustor entry point: the
// `str r1, [r0, #-4]!` writeback is both the this-adjustment and the vptr store,
// which C++ has no syntax for, and the word it stores is the fixed vtable
// literal 0x0064ae68 rather than a `_ZTV` reference (notes/asm_to_cpp.md,
// "What blocks the rest").
#include <imgdb/TwlNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounter9vfunc_1_2Ev()
{
    IMPORT func_00301810
    ldr      r1, [pc, #4]
    str      r1, [r0, #-4]!
    b        func_00301810
    DCD 0x0064ae68
}
}
