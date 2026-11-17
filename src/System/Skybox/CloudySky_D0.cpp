// System::Skybox::CloudySky::~CloudySky @ 0x003fedc4 (retail span
// 0x003fedc4..0x003fee4c, 136 bytes).
//
// Deleting destructor (vtable slot 0x04). It restores the vptr 0x0064bae4 and
// inlines the complete destructor: the single part at +0x18 is destroyed through
// vtable slot 0x08 and then slot 0x04, the vertex buffer at +0x1c through slot
// 0x04, every slot cleared as it goes; it then runs PartsBase's complete
// destructor and tail-branches into operator delete.
//
// Image symbol: _ZN6System6Skybox9CloudySkyD0Ev
//
// Lane: asm. Fixed vptr literal 0x0064bae4, the `nop` pad in front of the
// `b _ZdlPv` tail branch, and two `void**` slots whose releases are hand-loaded
// vptr calls ([vptr+8] then [vptr+4]) that no declared type in the header can
// express.
//
// C++ equivalent:
//   System::Skybox::CloudySky::~CloudySky()
//   {
//       dwUnk00 = 0x0064bae4;                  // vptr
//       (*m_pPartList18)->vfunc_08();          // slot 0x08, no NULL test
//       if (*m_pPartList18 != NULL)
//       {
//           (*m_pPartList18)->vfunc_04();
//           *m_pPartList18 = NULL;
//       }
//       if (*m_pVertexBuf1c != NULL)
//       {
//           (*m_pVertexBuf1c)->vfunc_04();
//           *m_pVertexBuf1c = NULL;
//       }
//       System::Skybox::PartsBase::~PartsBase();
//       operator delete(this);
//   }
#include <System/Skybox/CloudySky.h>

extern "C"
{
__asm void _ZN6System6Skybox9CloudySkyD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #116]
    str r0, [r4]
    ldr r0, [r4, #24]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #24]
    mov r5, #0
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fee10
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #24]
    str r5, [r0]
L_003fee10
    ldr r0, [r4, #28]
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fee34
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #28]
    str r5, [r0]
L_003fee34
    mov r0, r4
    bl _ZN6System6Skybox9PartsBaseD1Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
    DCD 0x0064bae4
}
}
