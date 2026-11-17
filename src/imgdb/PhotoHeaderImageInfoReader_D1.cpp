// imgdb::PhotoHeaderImageInfoReader::~PhotoHeaderImageInfoReader (complete)
// @ 0x003c6d64 (84-byte retail span, 0x003c6d64..0x003c6db8; the last word is
// the vptr literal 0x0064abd4).
// Vtable slot +0x0: stores the imgdb::FileReader complete-object vptr that the
// base chain ends on, releases the owned buffer at +0x14 through the virtual
// slot 1 of the object at +0x4 (only when +0x8 says the buffer is owned), and
// clears +0x14 and +0x18. It is the D0 body minus the operator delete.
//
// Image symbol: _ZN5imgdb26PhotoHeaderImageInfoReaderD1Ev
//
// C++ equivalent:
//   this->vptr = (void*)0x0064abd4;
//   if (*(void**)(p + 0x14) != NULL && *(u32*)(p + 0x8) == 0)
//       (*(void***)*(void**)(p + 0x4))[1](*(void**)(p + 0x4));
//   *(u32*)(p + 0x14) = 0;
//   *(u32*)(p + 0x18) = 0;
//
// Embedded asm: retail stores the vtable address as a fixed pool literal, which
// C++ spells as a reference to _ZTV, and the destructor is the class's key
// function, so a C++ definition would also emit _ZTVN5imgdb26PhotoHeaderImageInfoReaderE
// and put D0 in the same section.
#include <imgdb/PhotoHeaderImageInfoReader.h>

extern "C"
{
__asm void _ZN5imgdb26PhotoHeaderImageInfoReaderD1Ev()
{
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #64]
    str      r0, [r4]
    ldr      r1, [r4, #20]
    cmp      r1, #0
    beq      l_003c6da0
    ldr      r0, [r4, #8]
    cmp      r0, #0
    bne      l_003c6da0
    ldr      r0, [r4, #4]
    ldr      r0, [r0]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003c6da0
    mov      r0, #0
    str      r0, [r4, #20]
    str      r0, [r4, #24]
    mov      r0, r4
    pop      {r4, pc}
    DCD 0x0064abd4
}
}
