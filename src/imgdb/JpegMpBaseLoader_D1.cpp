// imgdb::JpegMpBaseLoader::~JpegMpBaseLoader @ 0x003c5b28 (retail span 0x003c5b28..0x003c5b5c, 52 bytes)
// Complete-object destructor. It re-points the vptr at the class table and
// releases the multi-picture decoder at +0x1c through the allocator slot; the
// release is unconditional, unlike the sibling encoders.
//
// Image symbol: _ZN5imgdb16JpegMpBaseLoaderD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064acc0 (the raw table in
// the data tail plus 8), which C++ always spells as a `_ZTV<Class>` reference
// with no scatter region, and a C++ `~JpegMpBaseLoader()` emits the D0/D1/D2
// group while retail pins the complete-object variant alone
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
//
// The C++ it implements: imgdb::JpegMpBaseLoader::~JpegMpBaseLoader()
//                  {
//                      this->vptr = &JpegMpBaseLoader_vtbl;
//                      pAllocator->Release(m_pDecoder1c);
//                  }
#include <imgdb/JpegMpBaseLoader.h>

extern "C"
{
__asm void _ZN5imgdb16JpegMpBaseLoaderD1Ev()
{
    IMPORT func_003c0058
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    str r0, [r4]
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #28]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064acc0
}
}
