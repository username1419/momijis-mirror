// imgdb::MpDecoder::~MpDecoder (deleting) @ 0x003ce43c (retail span
// 0x003ce43c..0x003ce4d4, 152 bytes, plus the 4-byte literal pool at 0x003ce4d0).
//
// Deleting destructor: publishes the MpDecoder vptr and, only when the flag at
// +0x52 is set, hands the two frame buffers at +0x54 and +0x58 to slot 1 of the
// object func_003c0058 returns. The flag byte at +0xc is cleared before and after
// the context at +0x18 is released the same way, and the body ends in the
// operator delete tail branch.
//
// Image symbol: _ZN5imgdb9MpDecoderD0Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x0064ae18 and the last is
// a branch into operator delete; the destructor is also the class's key
// function, so a C++ definition would emit _ZTV.
//
// C++ equivalent:
//   MpDecoder::~MpDecoder()        // deleting form
//   {
//       // +0x0 = 0x0064ae18, the MpDecoder vptr
//       if (m_flag52 != 0)
//       {
//           if (m_pBuffer54 != NULL)
//               pOwner->vfunc_1(m_pBuffer54);   // pOwner = func_003c0058()
//           if (m_pBuffer58 != NULL)
//               pOwner->vfunc_1(m_pBuffer58);
//       }
//       m_flag0c = 0;
//       pOwner->vfunc_1(m_pContext18);
//       m_flag0c = 0;
//       operator delete(this);
//   }
#include <imgdb/MpDecoder.h>

extern "C"
{
__asm void _ZN5imgdb9MpDecoderD0Ev()
{
    IMPORT func_00301810
    IMPORT func_003c0058
    push     {r4, r5, r6, lr}
    mov      r4, r0
    ldrb     r1, [r0, #82]
    ldr      r2, [pc, #128]
    cmp      r1, #0
    str      r2, [r0]
    beq      l_003ce4a0
    ldr      r0, [r4, #84]
    cmp      r0, #0
    beq      l_003ce47c
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #84]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003ce47c
    ldr      r0, [r4, #88]
    cmp      r0, #0
    beq      l_003ce4a0
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #88]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
l_003ce4a0
    mov      r5, #0
    strb     r5, [r4, #12]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #24]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    mov      r0, r4
    strb     r5, [r4, #12]
    pop      {r4, r5, r6, lr}
    b        func_00301810
    DCD 0x0064ae18
}
}
