// Same body as slot 0 followed by old-style operator delete(this).
// Body transcribed from the retail code at 0x00425e10 (32 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d5model21BaseModelResourceUnitD0Ev()
{
    IMPORT func_00301810
    IMPORT func_0036a730
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #24
    bl func_0036a730
    pop {r4, lr}
    sub r0, r0, #24
    b func_00301810
    DCD 0x0064c45c
}
}
