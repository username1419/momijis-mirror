// pml::pokepara::CoreParam::~CoreParam @ 0x0032622c (retail span 0x0032622c..0x00326290, 100 bytes).
// Complete-object destructor: re-points the vptr to 0x00647380, frees the two owned blocks at
// +0x4 and +0x8 and destroys the parameter block at +0xc through slot 1 of its vtable, clearing
// each member as it goes.
//
// Image symbol: _ZN3pml8pokepara9CoreParamD1Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, and one C++
// `~CoreParam(){}` emits the D0 and D1 pair into a single section while retail pins the
// 100-byte D1 alone.
//
// C++ equivalent:
//   CoreParam::~CoreParam()
//   {
//       if (m_p04 != NULL) { delete m_p04; m_p04 = NULL; }
//       if (m_p08 != NULL) { delete m_p08; m_p08 = NULL; }
//       if (m_p0c != NULL) { m_p0c->vfunc_1(); m_p0c = NULL; }
//   }
#include <pml/pokepara/CoreParam.h>

extern "C"
{
__asm void _ZN3pml8pokepara9CoreParamD1Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #76]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_00326254
    bl _ZdlPv
    str r5, [r4, #4]
L_00326254
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00326268
    bl _ZdlPv
    str r5, [r4, #8]
L_00326268
    ldr r0, [r4, #12]
    cmp r0, #0
    beq L_00326284
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]
L_00326284
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00647380
}
}
