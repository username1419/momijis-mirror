// imgdb::JpegEncoder::~JpegEncoder @ 0x003bfe10 (retail span 0x003bfe10..0x003bfe50, 64 bytes)
// Complete-object destructor. It re-points the vptr at the class table and
// releases the encoder context at +0x8c through the allocator slot when the
// encoder had been opened.
//
// Image symbol: _ZN5imgdb11JpegEncoderD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064ac20 (the raw table in
// the data tail plus 8), which C++ always spells as a `_ZTV<Class>` reference
// with no scatter region, and a C++ `~JpegEncoder()` emits the D0/D1/D2 group
// while retail pins the complete-object variant alone
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
//
// The C++ it implements: imgdb::JpegEncoder::~JpegEncoder()
//                  {
//                      this->vptr = &JpegEncoder_vtbl;
//                      if (m_pContext8c) pAllocator->Release(m_pContext8c);
//                  }
#include <imgdb/JpegEncoder.h>

extern "C"
{
__asm void _ZN5imgdb11JpegEncoderD1Ev()
{
    IMPORT func_003c0058
    push {r4, lr}
    ldr r1, [r0, #140]
    mov r4, r0
    ldr r0, [pc, #40]
    cmp r1, #0
    str r0, [r4]
    beq l_003bfe44
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #140]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003bfe44
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064ac20
}
}
