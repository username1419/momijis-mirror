// imgdb::JpegMpBaseSaver::~JpegMpBaseSaver @ 0x003c4748 (52-byte retail span,
// 0x003c4748..0x003c477c).
//
// Complete-object destructor: installs the vptr 0x0064ac80 and releases the saver
// context at +0xc through the allocator singleton at 0x003c0058.
//
// Image symbol: _ZN5imgdb15JpegMpBaseSaverD1Ev
//
// Lane: asm. Fixed vptr literal 0x0064ac80 at the head of the span.

#include <imgdb/JpegMpBaseSaver.h>

// C++ equivalent:
//   imgdb::JpegMpBaseSaver::~JpegMpBaseSaver()
//   {
//       pAllocator->Release(m_pContext0c);
//   }

extern "C"
{
__asm void _ZN5imgdb15JpegMpBaseSaverD1Ev()
{
    IMPORT func_003c0058
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    str r0, [r4]
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #12]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064ac80
}
}
