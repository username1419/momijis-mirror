// gfl2::gfx::ctr::CTRPixelShader::~CTRPixelShader (deleting) @ 0x00350a18 (retail
// span 0x00350a18..0x00350aa8, 144 bytes).
// Deleting destructor: publishes the CTRPixelShader vptr, releases the compiled
// shader object at +0x8 through whichever of the three backend singletons is live
// (three global slots polled in order), then forwards itself to the gfx core's
// slot 4.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRPixelShaderD0Ev
//
// Lane: asm, destructor. Fixed-literal vptr 0x00648df4 plus three pool words for
// the singleton slots (0x0066ed44, 0x0066ed3c, 0x0066ed38); one C++ destructor
// emits the D0/D1 pair and `_ZTV14CTRPixelShader`, and the singleton poll is an
// inlined accessor with a `mov r0,r0` pad.
//
// C++ equivalent:
//   void CTRPixelShader::D0()
//   {
//       if (m_pShader8 != NULL) { CTRGL* pGl = CTRGL::GetInstance(); pGl->Release(m_pShader8); }
//       pCore->Release(this);
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRPixelShaderD0Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #112]
    ldr r5, [r0, #8]
    str r1, [r0]
    cmp r5, #0
    beq L_00350a80
    ldr r0, [pc, #96]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350a70
    ldr r0, [pc, #84]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350a70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #52]
    ldr r0, [r0]
L_00350a70
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, r5
    blx r2
L_00350a80
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, r5, r6, lr}
    bx r2
    DCD 0x00648df4
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
