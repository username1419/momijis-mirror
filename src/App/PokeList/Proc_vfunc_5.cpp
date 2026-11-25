// App::PokeList::Proc::vfunc_5 @ 0x0031249c (48-byte retail span,
// 0x0031249c..0x003124cc).
// Slot 0x14 of the process: ticks the rendering manager at +0x28, draws the
// frame manager at +0x2c for this display, then hands the rendering manager to
// the Draw at 0x003124cc.
//
// Image symbol: _ZN3App8PokeList4Proc8DrawFuncEiii
//
// Lane: asm. The last word is the `mov r0, r0` interworking pad (0x003124c8)
// because Draw starts at 0x003124cc and retail enters it by fall-through. The
// C++ spelling compiles to a tail branch there, which is relocated to the same
// target and therefore masked by verify_function.py, but its opcode differs from
// the pad once linked, so the body stays asm.
#include <nn/types.h>

extern "C"
{
__asm void _ZN3App8PokeList4Proc8DrawFuncEiii()
{
    IMPORT func_003130d8
    IMPORT func_003ffffc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x28]
    mov r5, r2
    bl func_003130d8
    ldr r0, [r4, #0x2c]
    mov r1, r5
    bl func_003ffffc
    ldr r0, [r4, #0x28]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
