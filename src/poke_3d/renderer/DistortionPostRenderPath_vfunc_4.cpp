// poke_3d::renderer::DistortionPostRenderPath::vfunc_4 @ 0x0042fad4 (retail
// span 0x0042fad4..0x0042fafc, 40 bytes, no literal pool).
//
// Vtable slot +0x10: hands the caller's draw context to the camera setter at
// 0x0033f098 and then enters the path's own draw slot (vtable +0xc) with the
// same argument, passing on whatever that slot returns.
//
// Image symbol: _ZN7poke_3d8renderer24DistortionPostRenderPath7vfunc_4EPv
//
// Lane: asm. The second call is not a call: the body restores the callee-saved
// registers with `pop {r4, r5, r6, lr}` and leaves through `bx r2` with the
// vtable word already loaded, so the draw slot runs in this frame's place and its
// return value is this function's. A C++ call statement opens a second frame and
// copies the result out. The class has no header under include/, so the slot has
// no C++ declaration either.
//
// C++ equivalent:
//   void DistortionPostRenderPath::vfunc_4(void* pContext)    // vtable slot +0x10
//   {
//       SetCamera(pContext);                 // 0x0033f098
//       return Draw(pContext);               // this class's slot +0xc
//   }

extern "C"
{
__asm void _ZN7poke_3d8renderer24DistortionPostRenderPath7vfunc_4EPv()
{
    IMPORT func_0033f098
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl func_0033f098
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #12]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2
}
}
