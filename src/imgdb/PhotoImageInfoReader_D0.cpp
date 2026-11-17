// imgdb::PhotoImageInfoReader::~PhotoImageInfoReader @ 0x003c62c4 (retail span 0x003c62c4..0x003c631c, 88 bytes).
// Deleting destructor: stores the vptr 0x0064abd4, releases the buffer at +0x14 unless the
// caller supplied one at +0x8, clears +0x14/+0x18 and hands the storage to operator delete.
//
// Image symbol: _ZN5imgdb20PhotoImageInfoReaderD0Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, and one C++
// `~PhotoImageInfoReader(){}` emits the D0 and D1 pair together instead of the pinned D0.
//
// C++ equivalent:
//   PhotoImageInfoReader::~PhotoImageInfoReader()
//   {
//       if (m_p14 != NULL && m_pBuffer08 == NULL) m_pReader04->Release();
//       m_p14 = NULL;
//       m_p18 = NULL;
//   }   // +0x04 deleting; the compiler appends operator delete
#include <imgdb/PhotoImageInfoReader.h>

extern "C"
{
__asm void _ZN5imgdb20PhotoImageInfoReaderD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #68]
    str r0, [r4]
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003c6300
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003c6300
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003c6300
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064abd4
}
}
