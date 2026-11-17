// Deleting destructor: same body as slot 0 followed by operator delete(this).
// Body transcribed from the retail code at 0x0042f8dc (16 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPathD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZN7poke_3d8renderer22EdgeMapSceneRenderPathD1Ev
    push {r4, lr}
    bl _ZN7poke_3d8renderer22EdgeMapSceneRenderPathD1Ev
    pop {r4, lr}
    b func_00301810
}
}
