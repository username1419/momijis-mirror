// System::Camera::InFrameCamera::~InFrameCamera @ 0x003fa018 (4-byte retail
// span, 0x003fa018..0x003fa01c; vtable slot 0x04, deleting variant).
// Nothing in the camera needs releasing, so retail's deleting destructor stores
// no vptr and does not chain the base: the whole span is a tail branch into
// operator delete. The matching complete-object body 0x003fa01c is a bare
// `bx lr`.
//
// Image symbol: _ZN6System6Camera13InFrameCameraD0Ev
//
// C++ equivalent: `~InFrameCamera() {}` (deleting), i.e. `operator delete(this)`.
//
// Lane: asm. The span holds no vptr restore and no base call at all, while a C++
// definition of this virtual destructor emits the store through
// _ZTVN6System6Camera13InFrameCameraE (retail's table is in the raw data tail,
// no scatter region) and emits the complete-object body alongside the deleting
// one; the pin is the first virtual in include/System/Camera/InFrameCamera.h, so
// that definition is also the class's key function.
#include <System/Camera/InFrameCamera.h>

extern "C"
{
__asm void _ZN6System6Camera13InFrameCameraD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
