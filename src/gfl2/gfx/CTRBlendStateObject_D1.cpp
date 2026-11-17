// gfl2::gfx::ctr::CTRBlendStateObject::~CTRBlendStateObject @ 0x0035193c (retail
// span 0x0035193c..0x00351970, 52 bytes).
// Complete-object destructor: publishes the CTRBlendStateObject vptr and, when the
// cached command buffer manager at +0x50 is set, releases it through its vtable
// slot 1.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObjectD1Ev
//
// Lane: asm, destructor. The vptr is the fixed literal 0x00648e8c loaded from the
// pool; a C++ destructor emits the D0/D1 pair (D0 pinned at 0x003518f4) and
// `_ZTV19CTRBlendStateObject`, and the base BlendStateObject destructor would be
// chained in rather than absent as retail has it.
//
// C++ equivalent:
//   ~CTRBlendStateObject() { if (pCmdBufManager != NULL) pCmdBufManager->vfunc_1(); }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObjectD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_00351964
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00351964
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648e8c
}
}
