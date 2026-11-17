// gfl2::devicecamera::DeviceCameraThread::~DeviceCameraThread @ 0x0032a2b4
// (164-byte retail span, 0x0032a2b4..0x0032a358; three literal words at the end).
//
// Deleting destructor. It republishes the vptr, runs the teardown at
// 0x00329fe0, closes and clears the six handle words at +0x28..+0x3c, destroys
// the two arrays there and at +0x40 through __aeabi_vec_dtor (6 elements of 4
// bytes, then 7 of 8), finalises the nn::os::Thread at +0x20 and closes its
// handle, then frees the object.
//
// Image symbol: _ZN4gfl212devicecamera18DeviceCameraThreadD0Ev
//
// Lane: asm. The body issues `svc 0x23` (CloseHandle) inline for every handle,
// drives __aeabi_vec_dtor with the literal element tables at 0x00171b44 and
// 0x00172c78, and republishes the fixed vptr literal 0x00647424; no source form
// produces that sequence, and one C++ destructor definition would also emit the
// D0/D1 pair.
#include <gfl2/devicecamera/DeviceCameraThread.h>

// C++ equivalent:
//   DeviceCameraThread::~DeviceCameraThread()   // deleting form
//   {
//       func_00329fe0(this);                    // unnamed teardown, 0x00329fe0
//       for (u32 i = 0; i < 6; i++)
//           if (m_aHandle28[i] != 0) { svcCloseHandle(m_aHandle28[i]); m_aHandle28[i] = 0; }
//       // the arrays at +0x28 and +0x40 are destroyed by __aeabi_vec_dtor
//       m_thread20.Finalize();
//       if (m_hThread20 != 0) { svcCloseHandle(m_hThread20); m_hThread20 = 0; }
//   }

extern "C"
{
__asm void _ZN4gfl212devicecamera18DeviceCameraThreadD0Ev()
{
    IMPORT func_00329fe0
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN2nn2os6Thread12FinalizeImplEv
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [pc, #136]
    str r0, [r6]
    mov r0, r6
    bl func_00329fe0
    mov r4, #0
    mov r7, r4
L_0032a2d4
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #40]!
    cmp r0, #0
    beq L_0032a2ec
    svc 0x23
    str r7, [r5]
L_0032a2ec
    add r4, r4, #1
    cmp r4, #6
    bcc L_0032a2d4
    ldr r1, [pc, #80]
    mov r3, #7
    mov r2, #8
    add r0, r6, #64
    blx __aeabi_vec_dtor
    ldr r1, [pc, #64]
    mov r3, #6
    mov r2, #4
    add r0, r6, #40
    blx __aeabi_vec_dtor
    add r4, r6, #32
    mov r0, r4
    bl _ZN2nn2os6Thread12FinalizeImplEv
    ldr r0, [r4]
    cmp r0, #0
    beq L_0032a340
    svc 0x23
    str r7, [r4]
L_0032a340
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b _ZdlPv
    DCD 0x00647424
    DCD 0x00171b44
    DCD 0x00172c78
}
}
