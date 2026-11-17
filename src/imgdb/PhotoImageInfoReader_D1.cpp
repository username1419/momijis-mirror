// imgdb::PhotoImageInfoReader::~PhotoImageInfoReader @ 0x003c631c (retail span 0x003c631c..0x003c6370, 84 bytes).
// Complete-object destructor: stores the vptr 0x0064abd4 and runs the FileReader teardown,
// which releases the buffer at +0x14 unless the caller supplied one, then clears +0x14/+0x18.
//
// Image symbol: _ZN5imgdb20PhotoImageInfoReaderD1Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, and one C++
// `~PhotoImageInfoReader(){}` emits the D0 and D1 pair into a single section while retail pins
// the 84-byte D1 alone.
//
// C++ equivalent:
//   PhotoImageInfoReader::~PhotoImageInfoReader()
//   {
//       if (m_p14 != NULL && m_pBuffer08 == NULL) m_pReader04->Release();
//       m_p14 = NULL;
//       m_p18 = NULL;
//   }
#include <imgdb/PhotoImageInfoReader.h>

extern "C"
{
__asm void _ZN5imgdb20PhotoImageInfoReaderD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #64]
    str r0, [r4]
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003c6358
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003c6358
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003c6358
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064abd4
}
}
