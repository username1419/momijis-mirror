// imgdb::PhotoFileReader::~PhotoFileReader @ 0x003c481c (retail span 0x003c481c..0x003c4870, 84 bytes)
// Complete-object destructor. It re-points the vptr at the FileReader table,
// releases the read buffer at +0x14 through the file system object at +0x4 when
// the caller did not supply the buffer itself (flag byte at +0x8), and clears
// the buffer and length words.
//
// Image symbol: _ZN5imgdb15PhotoFileReaderD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064abd4 (the raw table in
// the data tail plus 8), which C++ always spells as a `_ZTV<Class>` reference
// with no scatter region, and a C++ `~PhotoFileReader()` emits the D0/D1/D2
// group while the deleting twin is its own translation unit
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
//
// The C++ it implements: imgdb::PhotoFileReader::~PhotoFileReader()
//                  { this->vptr = &PhotoFileReader_vtbl; ...FileReader body... }
#include <imgdb/PhotoFileReader.h>

extern "C"
{
__asm void _ZN5imgdb15PhotoFileReaderD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #64]
    str r0, [r4]
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003c4858
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003c4858
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003c4858
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064abd4
}
}
