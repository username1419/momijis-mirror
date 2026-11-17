// imgdb::JpegEncoder::~JpegEncoder @ 0x003bfdcc (retail span 0x003bfdcc..0x003bfe10, 68 bytes).
// Deleting destructor: re-points the vptr to 0x0064ac20, releases the encoder object at +0x8c
// through func_003c0058 and then destroys it through slot 1 of its vtable, and hands the
// storage to operator delete.
//
// Image symbol: _ZN5imgdb11JpegEncoderD0Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, and one C++
// `~JpegEncoder(){}` emits the D0 and D1 pair together; the teardown also reaches the helper
// object through an explicit vtable slot 1 call.
//
// C++ equivalent:
//   JpegEncoder::~JpegEncoder()
//   {
//       if (m_p8c != NULL) { pOwner = func_003c0058(); pOwner->Destroy(m_p8c); }
//   }   // +0x04 deleting; the compiler appends operator delete
#include <imgdb/JpegEncoder.h>

extern "C"
{
__asm void _ZN5imgdb11JpegEncoderD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003c0058
    push {r4, lr}
    ldr r2, [pc, #52]
    ldr r1, [r0, #140]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq l_003bfe00
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #140]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003bfe00
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064ac20
}
}
