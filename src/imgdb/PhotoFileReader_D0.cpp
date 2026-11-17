// imgdb::PhotoFileReader::~PhotoFileReader (deleting) @ 0x003c47c4 (retail span 0x003c47c4..0x003c481c, 88 bytes)
// Deleting destructor: the complete-object body (re-point the vptr, release the
// buffer at +0x14 through the file system object at +0x4 unless the caller
// supplied one, clear +0x14 and +0x18) followed by operator delete.
//
// Image symbol: _ZN5imgdb15PhotoFileReaderD0Ev
//
// Lane: asm. A deleting destructor whose vptr store uses the fixed literal
// 0x0064abd4 and whose tail is a branch to _ZdlPv. C++ spells the vptr store as
// a `_ZTV<Class>` reference (no scatter region), emits the D0/D1/D2 group from
// one `~PhotoFileReader()` definition, and never names `_ZdlPv` itself
// (notes/source_style.md §6, notes/asm_to_cpp.md).
#include <imgdb/PhotoFileReader.h>

extern "C"
{
__asm void _ZN5imgdb15PhotoFileReaderD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #68]
    str r0, [r4]
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003c4800
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003c4800
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003c4800
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064abd4
}
}
