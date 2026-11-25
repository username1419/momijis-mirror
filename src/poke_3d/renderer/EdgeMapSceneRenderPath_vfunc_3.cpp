// poke_3d::renderer::EdgeMapSceneRenderPath::vfunc_3 @ 0x0042f790 (56-byte retail
// span, 0x0042f790..0x0042f7c8).
// Draw slot: when the path is enabled (+0x9c) it runs the shared draw preparation on
// this path and then submits the frame through the base path, in tail position.
//
// Image symbol: _ZN7poke_3d8renderer22EdgeMapSceneRenderPath7ExecuteEPv
//
// Lane: asm. func_0033f29c is called with r1 exactly as the caller left it: it is the
// draw context (the depot pin now carries it as `...7ExecuteEPv`), so a C++ definition
// would have to name the parameter and still match the compiler's register use. The
// enable word it tests is also at +0x9c, one word past this class's 0x9c-byte layout.
//
// C++ equivalent:
//   void EdgeMapSceneRenderPath::Execute(void* pDrawContext)
//   {
//       if (m_bUnk9c == 0)                  // +0x9c
//           return;
//       func_0033f29c(this, pDrawContext, 0, 0);   // r1 is the caller's context
//       func_0033eb1c(this, 0);                    // submit the frame, tail call
//   }
extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath7ExecuteEPv()
{
    IMPORT func_0033eb1c
    IMPORT func_0033f29c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #156]
    cmp r0, #0
    beq |L0042f7c4|
    mov r3, #0
    mov r2, r3
    mov r0, r4
    bl func_0033f29c
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b func_0033eb1c
|L0042f7c4|
    pop {r4, pc}
}
}
