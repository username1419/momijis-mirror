// gfl2::devicecamera::DeviceCamera::~DeviceCamera @ 0x00328c88 (160-byte retail
// span, 0x00328c88..0x00328d28; five literal words end the span).
// Complete-object destructor of the device camera: it restores the class vptr
// 0x00647404, runs Cleanup at 0x00328aa0, destroys the three embedded element
// arrays at +0x04, +0x18 and +0x64 through __aeabi_vec_dtor and clears the global
// camera-in-use flag at 0x006a39bc, asserting that the flag was set. It runs when
// the camera system shuts down, after the threads that used it have stopped.
//
// Image symbol: _ZN4gfl212devicecamera12DeviceCameraD1Ev
//
// Embedded asm: destructor slot. Retail stores a fixed vptr pool literal (no
// `_ZTV` region exists) and destroys the three embedded element arrays with
// explicitly spelled __aeabi_vec_dtor calls whose element strides and counts
// (0x20x2, 0x24x2, 0x0cx1) and element destructor tables no C++ array definition
// in this tree produces (notes/asm_to_cpp.md).
#include <gfl2/devicecamera/DeviceCamera.h>

extern "C"
{
// C++ shape: store the vptr 0x00647404, run Cleanup, set the use counter at
// +0x0c to -1, destroy the three element arrays, then clear the global flag.
__asm void _ZN4gfl212devicecamera12DeviceCameraD1Ev()
{
    IMPORT func_00328aa0
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #124]
    str r0, [r4]
    mov r0, r4
    bl func_00328aa0
    mvn r0, #0
    str r0, [r4, #12]
    ldr r1, [pc, #104]
    mov r3, #2
    mov r2, #32
    add r0, r4, #100
    blx __aeabi_vec_dtor
    ldr r1, [pc, #88]
    mov r3, #2
    mov r2, #36
    add r0, r4, #24
    blx __aeabi_vec_dtor
    ldr r1, [pc, #72]
    mov r3, #1
    mov r2, #12
    add r0, r4, #4
    blx __aeabi_vec_dtor
    ldr r5, [pc, #56]
    ldr r0, [r5]
    cmp r0, #0
    bne L_00328d04
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_00328d04
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00647404
    DCD 0x0032a598
    DCD 0x00328f54
    DCD 0x00171f78
    DCD 0x006a39bc
}
}
