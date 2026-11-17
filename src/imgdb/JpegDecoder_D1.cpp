// imgdb::JpegDecoder::~JpegDecoder @ 0x003bf8c0 (retail span 0x003bf8c0..0x003bf92c, 108 bytes)
// Complete-object destructor. It re-points the vptr at the class table, releases
// the secondary decoding context at +0x54 when the flag byte at +0x52 says one
// was created, clears the busy flag at +0xc, releases the work buffer at +0x18
// through the same allocator slot and clears the flag again.
//
// Image symbol: _ZN5imgdb11JpegDecoderD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064ac10 (the raw table in
// the data tail plus 8), which C++ always spells as a `_ZTV<Class>` reference
// with no scatter region, and a C++ `~JpegDecoder()` emits the D0/D1/D2 group
// while retail pins the complete-object variant alone
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
//
// The C++ it implements: imgdb::JpegDecoder::~JpegDecoder()
//                  {
//                      this->vptr = &JpegDecoder_vtbl;
//                      if (m_flag52 && m_pContext54) pAllocator->Release(m_pContext54);
//                      m_flag0c = 0;
//                      pAllocator->Release(m_pWork18);
//                      m_flag0c = 0;
//                  }
#include <imgdb/JpegDecoder.h>

extern "C"
{
__asm void _ZN5imgdb11JpegDecoderD1Ev()
{
    IMPORT func_003c0058
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #82]
    ldr r1, [pc, #84]
    cmp r0, #0
    str r1, [r4]
    ldrne r0, [r4, #84]
    cmpne r0, #0
    beq l_003bf8fc
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #84]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003bf8fc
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
    pop {r4, r5, r6, pc}
    DCD 0x0064ac10
}
}
