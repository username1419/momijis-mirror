// imgdb::JpegSaver::~JpegSaver @ 0x003cd844 (retail span 0x003cd844..0x003cd89c,
// 88 bytes, last two words are vtable literals). Complete-object destructor,
// vtable slot 0.
// It stores the JpegSaver vtable 0x0064ae08 and releases the encoder context at
// +0x2c, then stores the imgdb::JpegMpBaseSaver vtable 0x0064ac80 and releases
// the base context at +0xc. Both releases run through the manager func_003c0058
// returns and its vtable slot 1.
//
// Image symbol: _ZN5imgdb9JpegSaverD1Ev
//
// Embedded asm: the two vtable addresses are fixed literals with no relocatable
// _ZTV, and retail interleaves each vptr store with the following release.

#include <imgdb/JpegSaver.h>

// C++: imgdb::JpegSaver::~JpegSaver()
// {
//     pManager->Release(m_pEncoder2c);
//     imgdb::JpegMpBaseSaver::~JpegMpBaseSaver();
// }
extern "C"
{
__asm void _ZN5imgdb9JpegSaverD1Ev()
{
    IMPORT func_003c0058
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #64]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #44]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    ldr      r0, [pc, #36]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #12]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    mov      r0, r4
    pop      {r4, pc}
    DCD 0x0064ae08
    DCD 0x0064ac80
}
}
