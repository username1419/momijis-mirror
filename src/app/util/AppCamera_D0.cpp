// app::util::AppCamera::~AppCamera @ 0x0031975c (4-byte retail span,
// 0x0031975c..0x00319760).
// Deleting destructor: the camera owns nothing but the view it points at, so the
// body is the tail call into operator delete.
//
// Image symbol: _ZN3app4util9AppCameraD0Ev
//
// Embedded asm: a destructor definition would emit the class vtable and its
// complete-object variant from this TU, and the deleting variant is a bare
// `b _ZdlPv` chain that C++ cannot spell.
extern "C"
{
// C++ shape: operator delete(this);
__asm void _ZN3app4util9AppCameraD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
