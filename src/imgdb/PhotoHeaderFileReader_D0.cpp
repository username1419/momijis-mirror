// imgdb::PhotoHeaderFileReader::~PhotoHeaderFileReader (deleting) @ 0x003c6534
// (88-byte retail span, 0x003c6534..0x003c658c).
//
// Deleting destructor: installs the vptr 0x0064abd4, releases the buffer at +0x14
// through slot 1 of the object at +0x4 when the reader owns it and +0x8 is clear,
// zeroes +0x14/+0x18 and tail-calls operator delete (func_00301810).
//
// Image symbol: _ZN5imgdb21PhotoHeaderFileReaderD0Ev
//
// Lane: asm. Fixed vptr literal 0x0064abd4 plus a D0 pin; one C++ destructor
// definition would emit the D0/D1/D2 group and reference _ZTV.

#include <imgdb/PhotoHeaderFileReader.h>

// C++ equivalent:
//   imgdb::PhotoHeaderFileReader::~PhotoHeaderFileReader()
//   {
//       if (m_pBuffer14 != NULL && m_dw08 == 0)
//           pOwner04->Release(m_pBuffer14);
//       m_pBuffer14 = NULL;
//       m_dw18 = 0;
//   }

extern "C"
{
__asm void _ZN5imgdb21PhotoHeaderFileReaderD0Ev()
{
    IMPORT func_00301810
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #68]
    str      r0, [r4]
    ldr      r1, [r4, #20]
    cmp      r1, #0
    beq      l_003c6570
    ldr      r0, [r4, #8]
    cmp      r0, #0
    bne      l_003c6570
    ldr      r0, [r4, #4]
    ldr      r0, [r0]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003c6570
    mov      r0, #0
    str      r0, [r4, #20]
    str      r0, [r4, #24]
    mov      r0, r4
    pop      {r4, lr}
    b        func_00301810
    DCD 0x0064abd4
}
}
