// _Z19InitializePadSourcePij @ 0x0017a12c (retail span 0x0017a12c..0x0017a160,
// 52 bytes).
// Initialises the 0x40-byte pad-source record the device manager keeps at +0x40:
// the sampler pointer, the "no sample seen" sequence word (-1), the filter block
// at +0xc, the mode byte at +0x30 and the two 0xffffffff words at +0x38/+0x3c.
//
// Image symbol: _Z19InitializePadSourcePij
//
// Lane: asm, register allocation. Retail passes `this + 0xc` to
// _Z24InitializePadFilterParamPt and then recovers `this` with `sub r0, r0, #0xc`,
// which is only valid when armcc inlines the call and leaves the argument in r0.
// A C++ call site reloads `this`, and the inlined form needs the whole filter
// body, which does not reproduce (see _Z24InitializePadFilterParamPt.cpp).
//
// C++ equivalent:
//   p->pSampler = pPadData; p->m_seenSeq = 0xffffffff;
//   _Z24InitializePadFilterParamPt(&p->filter);
//   p->mode = 1; p->m_unk38 = 0xffffffff; p->m_unk3c = 0xffffffff;

extern "C"
{
__asm void _Z19InitializePadSourcePij()
{
    IMPORT _Z24InitializePadFilterParamPt
    mvn r2, #0
    push {r4, lr}
    stmia r0, {r1, r2}
    add r0, r0, #0xc
    bl _Z24InitializePadFilterParamPt
    sub r0, r0, #0xc
    mov r3, #1
    strb r3, [r0, #0x30]
    mvn r1, #0
    add r3, r0, #0x38
    mov r2, r1
    stmia r3, {r1, r2}
    pop {r4, pc}
}
}
