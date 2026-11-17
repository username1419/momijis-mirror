// gfl2::Fade::CrossFadeRenderingPipeLine complete-object destructor @ 0x0035fc8c (retail span
// 0x0035fc8c..0x0035fccc, 64 bytes: 60 of code plus a 4-byte literal pool word; vtable 0x006490c4
// slot 0).
// Stores the class vptr 0x006490cc, releases the +0x84 object through its virtual slot 1, clears
// the pointer and tail-calls the RenderingPipeLine base destructor, so the frame it built is gone
// by the time the base runs.
//
// Image symbol: _ZN4gfl24Fade26CrossFadeRenderingPipeLineD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the base
// destructor is a `b` tail call after the +0x84 release.

extern "C"
{
// C++ shape: publish the vptr, release +0x84 through its slot 1 and null it, then destroy the
// RenderingPipeLine base.
__asm void _ZN4gfl24Fade26CrossFadeRenderingPipeLineD1Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x84]
    ldr r1, =0x006490cc
    cmp r0, #0
    str r1, [r4]
    beq L_0035fcbc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #0x84]
L_0035fcbc
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
}
}
