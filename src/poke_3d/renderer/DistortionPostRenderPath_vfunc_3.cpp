// poke_3d::renderer::DistortionPostRenderPath::vfunc_3 @ 0x0042fe54 (56-byte
// retail span, 0x0042fe54..0x0042fe8c).
//
// Draw step of the distortion post-render path: while the path's enable word at
// +0x54 is set it runs the base path's draw preparation, then submits the frame
// and returns the submit call's result.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPath7ExecuteEPv
//
// Lane: asm. r1 reaches the first callee untouched (the pinned symbol has no
// parameters, so no C++ declaration can name it), and the second call is a
// `pop {r4, lr}` + `b` tail branch.
//
// C++ shape: if (+0x54 is set) { func_0033f29c(this, r1, 0); func_0033eb1c(this, 0); }
// with r1 passed straight through to the draw preparation.

extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath7ExecuteEPv()
{
    IMPORT func_0033eb1c
    IMPORT func_0033f29c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    cmp r0, #0
    beq |L0042fe88|
    mov r3, #0
    mov r2, r3
    mov r0, r4
    bl func_0033f29c
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b func_0033eb1c
|L0042fe88|
    pop {r4, pc}
}
}
