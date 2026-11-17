// app::tool::AppToolGaugePartsLayout complete-object destructor @ 0x003052e8
// (68-byte retail span, 0x003052e8..0x0030532c; the pool word at 0x00305328 holds
// the vptr literal 0x00646ef0).
//
// Restores the class vptr, deletes the gauge object at +0x18 and stops the layout
// animation of the owner recorded at +0x4. Vtable slot 0.
//
// Image symbol: _ZN3app4tool23AppToolGaugePartsLayoutD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x00646ef0, and a C++
// destructor definition emits the D0/D1/D2 group at one address while retail pins
// this complete-object form on its own.
//
// C++ equivalent:
//   app::tool::AppToolGaugePartsLayout::~AppToolGaugePartsLayout()
//   {
//       if (m_pGauge != NULL)                    // +0x18
//       {
//           delete m_pGauge;                     // through its second vtable slot
//           m_pGauge = NULL;
//       }
//       app::util::G2DUtil::StopAnime(m_pLytSys, m_pAnimRes, m_animIndex, false);
//   }                                            // +0x04, +0x08, +0x10

extern "C"
{
__asm void _ZN3app4tool23AppToolGaugePartsLayoutD1Ev()
{
    IMPORT func_00301810
    IMPORT func_00319178
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, =0x00646ef0
    cmp r0, #0
    str r1, [r4]
    beq L_00305310
    bl func_00301810
    mov r0, #0
    str r0, [r4, #24]
L_00305310
    ldr r2, [r4, #16]
    mov r3, #0
    ldrd r0, [r4, #4]
    bl func_00319178
    mov r0, r4
    pop {r4, pc}
}
}
