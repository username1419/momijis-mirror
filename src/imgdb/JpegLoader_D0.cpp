// imgdb::JpegLoader::~JpegLoader (deleting) @ 0x003bf158 (56-byte retail span,
// 0x003bf158..0x003bf190).
//
// Deleting destructor: installs the vptr 0x0064acc0, releases the context at
// +0x1c through the allocator singleton at 0x003c0058 and frees the object with
// operator delete. Slot +0x4 of the vtable at 0x0064abe8.
//
// Image symbol: _ZN5imgdb10JpegLoaderD0Ev
//
// Lane: asm. Fixed vptr literal 0x0064acc0 plus a D0 pin; one C++ destructor
// definition would emit the D0/D1/D2 group and reference _ZTV.

#include <imgdb/JpegLoader.h>

// C++ equivalent:
//   imgdb::JpegLoader::~JpegLoader()
//   {
//       pAllocator->Release(m_pContext1c);
//   }

extern "C"
{
__asm void _ZN5imgdb10JpegLoaderD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003c0058
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #36]
    str r0, [r4]
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #28]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064acc0
}
}
