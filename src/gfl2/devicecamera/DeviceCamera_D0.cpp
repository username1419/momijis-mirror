// gfl2::devicecamera::DeviceCamera::~DeviceCamera @ 0x00328be8 (160-byte retail
// span, 0x00328be8..0x00328c88; five literal words at the end).
//
// Deleting destructor. It republishes the vptr, runs the cleanup at 0x00328aa0,
// resets the capture index at +0x0c to -1, destroys three arrays (2 elements of
// 32 bytes at +0x64, 2 of 36 at +0x18, 1 of 12 at +0x04) through
// __aeabi_vec_dtor, asserts that the singleton word at 0x006a39bc is set and
// then clears it, and finally frees the object.
//
// Image symbol: _ZN4gfl212devicecamera12DeviceCameraD0Ev
//
// Lane: asm. The body drives __aeabi_vec_dtor with the literal element tables at
// 0x00171f78, 0x00328f54 and 0x0032a598, republishes the fixed vptr literal
// 0x00647404, and calls GFLassertStop with a zeroed argument setup, none of
// which a source form reproduces; one C++ destructor definition would also emit
// the D0/D1 pair.
#include <gfl2/devicecamera/DeviceCamera.h>

// C++ equivalent:
//   DeviceCamera::~DeviceCamera()   // deleting form
//   {
//       func_00328aa0(this);                                  // 0x00328aa0 cleanup
//       m_nCaptureIndex0c = -1;                               // +0x0c
//       // the arrays at +0x64, +0x18 and +0x04 are destroyed by __aeabi_vec_dtor
//       GFL_ASSERT(s_pInstance6a39bc != NULL);                // arguments zeroed
//       s_pInstance6a39bc = NULL;
//   }

extern "C"
{
__asm void _ZN4gfl212devicecamera12DeviceCameraD0Ev()
{
    IMPORT func_00328aa0
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    ldr r1, [pc, #132]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    bl func_00328aa0
    mvn r1, #0
    str r1, [r4, #12]
    ldr r1, [pc, #108]
    mov r3, #2
    mov r2, #32
    add r0, r4, #100
    blx __aeabi_vec_dtor
    ldr r1, [pc, #92]
    mov r3, #2
    mov r2, #36
    add r0, r4, #24
    blx __aeabi_vec_dtor
    ldr r1, [pc, #76]
    mov r3, #1
    mov r2, #12
    add r0, r4, #4
    blx __aeabi_vec_dtor
    ldr r5, [pc, #60]
    ldr r0, [r5]
    cmp r0, #0
    bne L_00328c60
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_00328c60
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00647404
    DCD 0x0032a598
    DCD 0x00328f54
    DCD 0x00171f78
    DCD 0x006a39bc
}
}
