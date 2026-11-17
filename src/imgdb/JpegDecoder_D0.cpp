// imgdb::JpegDecoder::~JpegDecoder (deleting) @ 0x003bf850 (retail span
// 0x003bf850..0x003bf8c0, 112 bytes, plus the 4-byte literal pool at 0x003bf8bc).
//
// Deleting destructor: publishes the JpegDecoder vptr, then, when the flag at
// +0x52 is set, hands the context at +0x54 to slot 1 of the object
// func_003c0058 returns. The flag byte at +0xc is cleared before and after the
// work buffer at +0x18 goes back the same way, and the body ends in the operator
// delete tail branch.
//
// Image symbol: _ZN5imgdb11JpegDecoderD0Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x0064ac10 and the last is
// a branch into operator delete; the destructor is also the class's key
// function, so a C++ definition would emit _ZTV.
//
// C++ equivalent:
//   JpegDecoder::~JpegDecoder()        // deleting form
//   {
//       // +0x0 = 0x0064ac10, the JpegDecoder vptr
//       if (m_flag52 != 0 && m_pContext54 != NULL)
//           pOwner->vfunc_1(m_pContext54);   // pOwner = func_003c0058(), 12-byte unnamed leaf
//       m_flag0c = 0;
//       pOwner->vfunc_1(m_pWork18);
//       m_flag0c = 0;
//       operator delete(this);
//   }
#include <imgdb/JpegDecoder.h>

extern "C"
{
__asm void _ZN5imgdb11JpegDecoderD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003c0058
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r2, [r0, #82]
    ldr r1, [pc, #88]
    cmp r2, #0
    str r1, [r0]
    ldrne r0, [r4, #84]
    cmpne r0, #0
    beq l_003bf88c
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #84]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003bf88c
    mov r5, #0
    strb r5, [r4, #12]
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #24]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    mov r0, r4
    strb r5, [r4, #12]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064ac10
}
}
