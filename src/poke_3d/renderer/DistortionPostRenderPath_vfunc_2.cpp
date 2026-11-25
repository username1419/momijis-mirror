// poke_3d::renderer::DistortionPostRenderPath::vfunc_2 @ 0x0042fdb8 (156-byte
// retail span, 0x0042fdb8..0x0042fe54).
// Setup slot: when the path owns a render target (+0x54) it releases targets 0..3
// and 4..7 through two different container calls, hands the caller's argument to
// the base setup hook, rebuilds its own drawable list and finally attaches the
// target container. Runs once per frame before the distortion pass.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPath6UpdateEPv
//
// Lane: asm-arity. The pin has no parameter list while retail forwards r1
// (`mov r5, r1` then `mov r1, r5`) to the setup hook, so C++ cannot name it, and
// naming it would rename the symbol.
//
// C++ shape: `if (m_pRenderTarget == NULL) return;` then the eight release calls
// with their literal indices, `SetupHook(this, pArg)`, `UpdateDrawables(this)`
// and a tail call to the container's attach with `this->+0x04`.
extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath6UpdateEPv()
{
    IMPORT func_0033c4a4
    IMPORT func_0033c580
    IMPORT func_0033cf40
    IMPORT func_0033eb6c
    IMPORT func_0033f098
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    mov r5, r1
    cmp r0, #0
    beq |L0042fe50|
    ldr r0, [r4, #4]
    mov r1, #0
    bl func_0033c580
    ldr r0, [r4, #4]
    mov r1, #1
    bl func_0033c580
    ldr r0, [r4, #4]
    mov r1, #2
    bl func_0033c580
    ldr r0, [r4, #4]
    mov r1, #3
    bl func_0033c580
    ldr r0, [r4, #4]
    mov r1, #4
    bl func_0033c4a4
    ldr r0, [r4, #4]
    mov r1, #5
    bl func_0033c4a4
    ldr r0, [r4, #4]
    mov r1, #6
    bl func_0033c4a4
    ldr r0, [r4, #4]
    mov r1, #7
    bl func_0033c4a4
    mov r1, r5
    mov r0, r4
    bl func_0033f098
    mov r0, r4
    bl func_0033eb6c
    ldr r0, [r4, #4]
    pop {r4, r5, r6, lr}
    b func_0033cf40
|L0042fe50|
    pop {r4, r5, r6, pc}
}
}
