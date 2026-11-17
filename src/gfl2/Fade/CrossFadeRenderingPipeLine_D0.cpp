// gfl2::Fade::CrossFadeRenderingPipeLine::~CrossFadeRenderingPipeLine
// (deleting) @ 0x0035fc40 (76-byte retail span, 0x0035fc40..0x0035fc8c, the
// last word is the vptr 0x006490cc).
//
// Deleting destructor: republishes the vptr, destroys and clears the +0x84
// object through vtable slot +4, then tails into operator delete(this). The
// complete-object counterpart is 0x0035fc8c, which chains to the
// RenderingPipeLine destructor instead of deleting.
//
// Image symbol: _ZN4gfl24Fade26CrossFadeRenderingPipeLineD0Ev
//
// C++ equivalent: ~CrossFadeRenderingPipeLine() { delete pFade; }
//
// Lane: the vptr literal 0x006490cc instead of a `_ZTV` reference, a
// `mov r0, r0` interworking pad and a `nop` word between the epilogue and the
// tail branch into _ZdlPv, and the span ending on the literal word. No header
// declares the class, so a C++ definition is its key function and emits
// `_ZTV` (no scatter region) with both D0 and D1 in this TU.
extern "C"
{
__asm void _ZN4gfl24Fade26CrossFadeRenderingPipeLineD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x006490cc
    ldr r1, [r0, #0x84]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_0035fc74
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #0x84]
L_0035fc74
    mov r0, r4
    mov r0, r0
    pop {r4, lr}
    nop
    b _ZdlPv
}
}
