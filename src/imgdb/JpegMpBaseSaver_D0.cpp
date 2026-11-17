// imgdb::JpegMpBaseSaver::~JpegMpBaseSaver @ 0x003c4710 (retail span 0x003c4710..0x003c4748, 56 bytes).
// Deleting destructor: re-points the vptr to 0x0064ac80, releases the saver object at +0xc
// through func_003c0058 and slot 1 of its vtable, and hands the storage to operator delete.
//
// Image symbol: _ZN5imgdb15JpegMpBaseSaverD0Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, and one C++
// `~JpegMpBaseSaver(){}` emits the D0 and D1 pair into one section.
//
// C++ equivalent:
//   JpegMpBaseSaver::~JpegMpBaseSaver()
//   {
//       pOwner = func_003c0058();
//       pOwner->Destroy(m_p0c);
//   }   // +0x04 deleting; the compiler appends operator delete
#include <imgdb/JpegMpBaseSaver.h>

extern "C"
{
__asm void _ZN5imgdb15JpegMpBaseSaverD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003c0058
    ldr r1, [pc, #44]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #12]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064ac80
}
}
