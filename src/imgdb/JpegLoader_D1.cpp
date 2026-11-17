// imgdb::JpegLoader::~JpegLoader @ 0x003bf190 (retail span
// 0x003bf190..0x003bf1c4, 52 bytes, plus the 4-byte literal pool at 0x003bf1c0).
//
// Complete-object destructor: publishes the loader vptr and hands the JPEG
// decoder at +0x1c back through slot 1 of the object func_003c0058 returns.
//
// Image symbol: _ZN5imgdb10JpegLoaderD1Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x0064acc0, and the
// destructor is the class's key function, so a C++ definition would emit _ZTV.
//
// C++ equivalent:
//   JpegLoader::~JpegLoader()
//   {
//       // +0x0 = 0x0064acc0, the JpegLoader vptr
//       pOwner->vfunc_1(m_pDecoder1c);     // pOwner = func_003c0058(), 12-byte unnamed leaf
//   }
#include <imgdb/JpegLoader.h>

extern "C"
{
__asm void _ZN5imgdb10JpegLoaderD1Ev()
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
