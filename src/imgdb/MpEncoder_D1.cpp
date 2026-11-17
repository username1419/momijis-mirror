// imgdb::MpEncoder::~MpEncoder @ 0x003ceaac (64-byte retail span,
// 0x003ceaac..0x003ceaec).
//
// Complete-object destructor: installs the vptr 0x0064ae28 and, when the encoder
// context at +0x90 is set, releases it through the allocator singleton at
// 0x003c0058.
//
// Image symbol: _ZN5imgdb9MpEncoderD1Ev
//
// Lane: asm. Fixed vptr literal 0x0064ae28 at the head of the span.

#include <imgdb/MpEncoder.h>

// C++ equivalent:
//   imgdb::MpEncoder::~MpEncoder()
//   {
//       if (m_pContext90 != NULL)
//           pAllocator->Release(m_pContext90);
//   }

extern "C"
{
__asm void _ZN5imgdb9MpEncoderD1Ev()
{
    IMPORT func_003c0058
    push     {r4, lr}
    ldr      r1, [r0, #144]
    mov      r4, r0
    ldr      r0, [pc, #40]
    cmp      r1, #0
    str      r0, [r4]
    beq      l_003ceae0
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #144]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003ceae0
    mov      r0, r4
    pop      {r4, pc}
    DCD 0x0064ae28
}
}
