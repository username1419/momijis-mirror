// System::Camera::InFrameCamera::~InFrameCamera @ 0x003fa01c (retail span
// 0x003fa01c..0x003fa020, 4 bytes).
// Complete object destructor with no teardown of its own: the body is the bare return.
//
// Image symbol: _ZN6System6Camera13InFrameCameraD1Ev
//
// Embedded asm: the body is a single `bx lr`, so there is no logic to port and the 4-byte region
// is kept as an explicit return.

#include <System/Camera/InFrameCamera.h>

extern "C"
{
// C++: System::Camera::InFrameCamera::~InFrameCamera() { }
__asm void _ZN6System6Camera13InFrameCameraD1Ev()
{
    bx lr
}
}
