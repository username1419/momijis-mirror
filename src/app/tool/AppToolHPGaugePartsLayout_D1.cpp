// app::tool::AppToolHPGaugePartsLayout::~AppToolHPGaugePartsLayout @ 0x00305814
// (68-byte retail span, 0x00305814..0x00305858; the vptr literal 0x00646f04 ends
// the span).
// Complete-object destructor (vtable slot 0x00) of the HP gauge layout part: it
// restores the class vptr, deletes the gauge object at +0x34 and clears the slot,
// then stops the layout animation through util::G2DUtil::StopAnime(pLytSys,
// pAnimRes, animIndex, false). Layout: +0x04 pLytSys, +0x08 pAnimRes,
// +0x20 animIndex, +0x34 pGauge.
//
// Image symbol: _ZN3app4tool25AppToolHPGaugePartsLayoutD1Ev
//
// Lane: asm. The store after the gauge test is retail's fixed vptr literal
// 0x00646f04 (a C++ destructor references `_ZTV<Class>`, which the raw data tail
// owns and the link has no region for), the slot starts with a `push`/`pop {r4}`
// frame that a five-statement body does not need, and the tail call goes through
// the raw StopAnime stub func_00319178. The two argument loads also have to stay
// the paired `ldrd r0,[r4,#4]`.
//
// C++ equivalent:
//   app::tool::AppToolHPGaugePartsLayout::~AppToolHPGaugePartsLayout()
//   {
//       m_vptr = (void*)0x00646f04;
//       if (m_pGauge34 != NULL) { delete m_pGauge34; m_pGauge34 = NULL; }
//       util::G2DUtil::StopAnime(m_pLytSys04, m_pAnimRes08, m_nAnimIndex20, false);
//   }
extern "C"
{
__asm void _ZN3app4tool25AppToolHPGaugePartsLayoutD1Ev()
{
    IMPORT func_00301810
    IMPORT func_00319178
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    ldr r1, =0x00646f04
    cmp r0, #0
    str r1, [r4]
    beq L_0030583c
    bl func_00301810
    mov r0, #0
    str r0, [r4, #52]
L_0030583c
    ldr r2, [r4, #32]
    mov r3, #0
    ldrd r0, [r4, #4]
    bl func_00319178
    mov r0, r4
    pop {r4, pc}
}
}
