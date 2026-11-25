// FullPowerEffectRenderPath0::vfunc_2 @ 0x0033cf20 (32-byte retail span,
// 0x0033cf20..0x0033cf40).
// The path's per-frame update: it runs the inherited SceneRenderPath::SetCamera
// and SetDrawableNode steps on the path itself, then hands the frame to the
// DrawManager it owns at +0x4.
//
// Image symbol: _ZN26FullPowerEffectRenderPath06UpdateEPv
//
// Lane: asm. The last word is the `mov r0, r0` interworking pad (0x0033cf3c)
// because DrawManager::Update starts at the very next address and retail enters it
// by fall-through. The C++ spelling compiles to a tail branch there, which is
// relocated to the same target and therefore masked by verify_function.py, but its
// encoding differs from retail's pad once linked. The compiled section can be made
// to report EXACT that way and still fail the image check, so the body stays asm.
#include <nn/types.h>

extern "C"
{
__asm void _ZN26FullPowerEffectRenderPath06UpdateEPv()
{
    IMPORT func_0033f098
    IMPORT func_0033eb6c
    IMPORT func_0033cf40
    push {r4, lr}
    mov r4, r0
    bl func_0033f098
    mov r0, r4
    bl func_0033eb6c
    ldr r0, [r4, #4]
    pop {r4, lr}
    mov r0, r0
}
}
