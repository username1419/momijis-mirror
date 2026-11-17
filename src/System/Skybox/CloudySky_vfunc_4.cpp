// System::Skybox::CloudySky::vfunc_4 @ 0x003feb30 (256-byte retail span,
// 0x003feb30..0x003fec30).
//
// Vtable slot +0x10: advance the cloud fade and submit the part. After the part's
// per-frame update, mode 1 fades out with `1 - frames/speed` and mode 2 fades in
// with `frames/speed`; both reset the state (factor at the arm's end value, mode 0,
// frames 0, speed 1) once the factor leaves its range or the frame counter reaches
// the speed. Other modes only run the update.
//
// Image symbol: _ZN6System6Skybox9CloudySky7vfunc_4EPv
//
// Lane: asm. Retail tests the mode-2 factor through its bit pattern, comparing the
// integer in r2 against 0x3f800000, and hoists both reset constants (mode and
// frames 0 in r1, speed 1 in r3) ahead of the mode test; a float comparison in C++
// goes through vcmp.f32, so the two arms cannot be spelled to that shape.
#include <System/Skybox/CloudySky.h>

// C++ equivalent:
//   void CloudySky::vfunc_4(void* pDrawContext)
//   {
//       func_00429c50(*m_pPartList18);            // per-frame update of the part
//       if (m_nMode26 == 1)
//       {
//           m_nFrames30 = m_nFrames30 + 1;
//           m_fFactor28 = 1.0f - (f32)m_nFrames30 / (f32)m_nSpeed2c;
//           if (m_fFactor28 < 0.0f || m_nFrames30 >= m_nSpeed2c)
//           {
//               m_fFactor28 = 0.0f;
//               m_nMode26 = 0;
//               m_nFrames30 = 0;
//               m_nSpeed2c = 1;
//           }
//       }
//       else if (m_nMode26 == 2)
//       {
//           m_nFrames30 = m_nFrames30 + 1;
//           m_fFactor28 = (f32)m_nFrames30 / (f32)m_nSpeed2c;
//           if (m_fFactor28 > 1.0f || m_nFrames30 >= m_nSpeed2c)
//           {
//               m_fFactor28 = 1.0f;
//               m_nMode26 = 0;
//               m_nFrames30 = 0;
//               m_nSpeed2c = 1;
//           }
//       }
//       else
//       {
//           return;
//       }
//       func_003fec30(this, 0, m_fFactor28);      // submit the part with the fade factor
//   }

namespace System
{
namespace Skybox
{
__asm void CloudySky::vfunc_4(void* pDrawContext)
{
    IMPORT func_003fec30
    IMPORT func_00429c50
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r0, [r0]
    bl func_00429c50
    ldrb r2, [r4, #38]
    mov r0, r4
    cmp r2, #0
    beq L_003fec24
    cmp r2, #1
    vldr s1, [pc, #200]
    mov r1, #0
    mov r3, #1
    beq L_003febcc
    cmp r2, #2
    bne L_003fec24
    ldr r2, [r0, #48]
    vldr s2, [r0, #44]
    add r2, r2, #1
    vmov s0, r2
    vcvt.f32.u32 s2, s2
    str r2, [r0, #48]
    vcvt.f32.u32 s3, s0
    vdiv.f32 s0, s3, s2
    vmov r2, s0
    vstr s0, [r0, #40]
    cmp r2, #1065353216
    bgt L_003febb0
    add r2, r0, #44
    ldm r2, {r2, ip}
    cmp ip, r2
    bcc L_003febc0
L_003febb0
    vstr s1, [r0, #40]
    strb r1, [r0, #38]
    str r1, [r0, #48]
    str r3, [r0, #44]
L_003febc0
    vldr s0, [r0, #40]
    pop {r4, lr}
    b func_003fec30
L_003febcc
    ldr r2, [r0, #48]
    vldr s3, [r0, #44]
    vldr s2, [pc, #80]
    add r2, r2, #1
    vmov s0, r2
    vcvt.f32.u32 s3, s3
    str r2, [r0, #48]
    vcvt.f32.u32 s0, s0
    vdiv.f32 s4, s0, s3
    vsub.f32 s0, s1, s4
    vstr s0, [r0, #40]
    vcmpe.f32 s0, s2
    vmrs APSR_nzcv, fpscr
    bcc L_003fec10
    ldr ip, [r0, #44]
    cmp r2, ip
    bcc L_003febc0
L_003fec10
    vstr s2, [r0, #40]
    strb r1, [r0, #38]
    str r1, [r0, #48]
    str r3, [r0, #44]
    b L_003febc0
L_003fec24
    pop {r4, pc}
    DCD 0x3f800000
    DCD 0x00000000
}
} // namespace Skybox
} // namespace System
