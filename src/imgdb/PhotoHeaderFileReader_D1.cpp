// imgdb::PhotoHeaderFileReader::~PhotoHeaderFileReader @ 0x003c658c (84-byte
// retail span, 0x003c658c..0x003c65e0).
//
// Complete-object destructor: installs the vptr 0x0064abd4 (the imgdb::FileReader
// table plus 8), releases the buffer at +0x14 through slot 1 of the object at +0x4
// when the reader owns it and +0x8 is clear, then zeroes +0x14/+0x18.
//
// Image symbol: _ZN5imgdb21PhotoHeaderFileReaderD1Ev
//
// Lane: asm. Fixed vptr literal 0x0064abd4 at the head of the span.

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
__asm void _ZN5imgdb21PhotoHeaderFileReaderD1Ev()
{
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #64]
    str      r0, [r4]
    ldr      r1, [r4, #20]
    cmp      r1, #0
    beq      l_003c65c8
    ldr      r0, [r4, #8]
    cmp      r0, #0
    bne      l_003c65c8
    ldr      r0, [r4, #4]
    ldr      r0, [r0]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003c65c8
    mov      r0, #0
    str      r0, [r4, #20]
    str      r0, [r4, #24]
    mov      r0, r4
    pop      {r4, pc}
    DCD 0x0064abd4
}
}
