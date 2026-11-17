// imgdb::MpSaver::~MpSaver @ 0x003cc724 (retail span 0x003cc724..0x003cc77c,
// 88 bytes, plus the two 4-byte literals at 0x003cc774).
//
// Complete-object destructor, run in two steps: it publishes the MpSaver vptr
// 0x0064ade8 and releases the frame buffer at +0x34, then republishes the
// JpegMpBaseSaver vptr 0x0064ac80 and releases the base context at +0xc. Both
// releases go through slot 1 of the object func_003c0058 returns.
//
// Image symbol: _ZN5imgdb7MpSaverD1Ev
//
// Lane: asm. The body stores two fixed vptr literals, one per base step of the
// destructor chain, which no C++ source form emits; the destructor is also the
// class's key function, so a definition would also emit _ZTV.
//
// C++ equivalent:
//   MpSaver::~MpSaver()
//   {
//       // +0x0 = 0x0064ade8, the MpSaver vptr
//       pOwner->vfunc_1(m_pBuffer34);      // +0x34
//       // +0x0 = 0x0064ac80, the JpegMpBaseSaver vptr
//       pOwner->vfunc_1(m_unk0c);          // +0xc base context
//   }
#include <imgdb/MpSaver.h>

extern "C"
{
__asm void _ZN5imgdb7MpSaverD1Ev()
{
    IMPORT func_003c0058
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #64]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #52]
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
    DCD 0x0064ade8
    DCD 0x0064ac80
}
}
