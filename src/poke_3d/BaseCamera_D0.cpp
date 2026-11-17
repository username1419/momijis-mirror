// poke_3d::model::BaseCamera::~BaseCamera @ 0x004201c8 (retail span 0x004201c8..0x004201f4, 44 bytes).
// Deleting destructor: re-points the vptr to 0x0064c2c0, destroys the camera state at +0x0
// through func_0036aae8 and the gfl2::animation::CameraAnimationSlot at +0x20, then hands the
// storage to operator delete.
//
// Image symbol: _ZN7poke_3d5model10BaseCameraD0Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, plus the
// `str r1,[r0],#32` / `sub r0,r0,#32` walk that keeps the delete argument on the original
// object; a C++ destructor emits D0 and D1 together.
//
// C++ equivalent:
//   BaseCamera::~BaseCamera()
//   {
//       func_0036aae8(this);
//       m_cameraAnimationSlot20.~CameraAnimationSlot();
//   }   // +0x04 deleting; the compiler appends operator delete
extern "C"
{
__asm void _ZN7poke_3d5model10BaseCameraD0Ev()
{
    IMPORT _ZN4gfl29animation19CameraAnimationSlotD1Ev
    IMPORT _ZdlPv
    IMPORT func_0036aae8
    ldr	r1, [pc, #32]
    push	{r4, lr}
    mov	r4, r0
    str	r1, [r0], #32
    bl func_0036aae8
    add	r0, r4, #32
    bl _ZN4gfl29animation19CameraAnimationSlotD1Ev
    pop	{r4, lr}
    sub	r0, r0, #32
    b _ZdlPv
    dcd 0x0064c2c0
}
}
