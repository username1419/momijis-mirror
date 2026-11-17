// imgdb::PhotoHeaderImageInfoReader deleting destructor @ 0x003c6d0c (88-byte
// retail span, 0x003c6d0c..0x003c6d64; the last word is the vptr literal
// 0x0064abd4).
// Vtable slot +0x4: stores the imgdb::FileReader complete-object vptr that the
// base chain ends on, releases the owned buffer at +0x14 through the virtual
// slot 1 of the object at +0x4 (only when +0x8 says the buffer is owned),
// clears +0x14 and +0x18, and tail-calls operator delete (0x00301810).
//
// Image symbol: _ZN5imgdb26PhotoHeaderImageInfoReaderD0Ev
//
// C++ equivalent:
//   this->vptr = (void*)0x0064abd4;
//   if (*(void**)(p + 0x14) != NULL && *(u32*)(p + 0x8) == 0)
//       (*(void***)*(void**)(p + 0x4))[1](*(void**)(p + 0x4));
//   *(u32*)(p + 0x14) = 0;
//   *(u32*)(p + 0x18) = 0;
//   operator delete(this);
//
// Embedded asm: retail stores the vtable address as a fixed pool literal, which
// C++ spells as a reference to _ZTV, and a deleting destructor cannot be defined
// in C++: `~PhotoHeaderImageInfoReader()` emits both D0 and D1 into one section.
#include <imgdb/PhotoHeaderImageInfoReader.h>

extern "C"
{
__asm void _ZN5imgdb26PhotoHeaderImageInfoReaderD0Ev()
{
    IMPORT func_00301810
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #68]
    str      r0, [r4]
    ldr      r1, [r4, #20]
    cmp      r1, #0
    beq      l_003c6d48
    ldr      r0, [r4, #8]
    cmp      r0, #0
    bne      l_003c6d48
    ldr      r0, [r4, #4]
    ldr      r0, [r0]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003c6d48
    mov      r0, #0
    str      r0, [r4, #20]
    str      r0, [r4, #24]
    mov      r0, r4
    pop      {r4, lr}
    b        func_00301810
    DCD 0x0064abd4
}
}
