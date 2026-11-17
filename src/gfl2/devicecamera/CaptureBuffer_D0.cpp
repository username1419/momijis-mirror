// gfl2::devicecamera::CaptureBuffer::~CaptureBuffer @ 0x00328f3c (retail span
// 0x00328f3c..0x00328f54, 24 bytes, the last word being the vptr literal).
// Deleting destructor: it closes the buffer by storing -1 into the surface
// handle at +0xc, restores retail's vptr and hands the object to operator
// delete. The complete-object destructor is the same two stores without the
// free.
//
// Image symbol: _ZN4gfl212devicecamera13CaptureBufferD0Ev
//
// Lane: asm. One C++ `~CaptureBuffer()` emits the D0/D1/D2 group, but only the
// deleting variant owns a scatter region here, and the vptr store names the
// fixed address 0x00647414 where C++ would store _ZTV<CaptureBuffer>
// (notes/asm_to_cpp.md, "What blocks the rest").
#include <gfl2/devicecamera/CaptureBuffer.h>

extern "C"
{
__asm void _ZN4gfl212devicecamera13CaptureBufferD0Ev()
{
    IMPORT _ZdlPv
    ldr r2, [pc, #12]
    mvn r1, #0
    str r1, [r0, #12]
    str r2, [r0]
    b _ZdlPv
    DCD 0x00647414
}
}
