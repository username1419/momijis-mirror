// gfl2::devicecamera::CaptureBuffer::~CaptureBuffer @ 0x00328f54 (24-byte
// retail span, 0x00328f54..0x00328f6c; the last word is the vptr literal).
//
// Complete-object destructor: it republishes the vptr and resets the capture
// index at +0x0c to -1 so the buffer reports no valid capture.
//
// Image symbol: _ZN4gfl212devicecamera13CaptureBufferD1Ev
//
// Lane: asm. C++ stores the vptr as _ZTV<CaptureBuffer> + 8, while retail stores
// the fixed literal 0x00647414, and one destructor definition emits the D0/D1
// pair from a single body.
#include <gfl2/devicecamera/CaptureBuffer.h>

// C++ equivalent:
//   CaptureBuffer::~CaptureBuffer()
//   {
//       m_nIndex0c = -1;   // +0x0c
//   }

extern "C"
{
__asm void _ZN4gfl212devicecamera13CaptureBufferD1Ev()
{
    ldr r1, [pc, #12]
    mvn r2, #0
    str r1, [r0]
    str r2, [r0, #12]
    bx lr
    DCD 0x00647414
}
}
