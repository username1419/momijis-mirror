// AppLib::Fade::DemoFade::vfunc_2 @ 0x003d5978 (32-byte retail span,
// 0x003d5978..0x003d5998).
// vtable slot 2: while the fade is playing (state byte +0xc == 3) and the
// playback block at +0x4 exists, tail-branches to the shared OnUnresolved entry
// at 0x0010fb5c; otherwise it returns without doing anything.
//
// Image symbol: _ZN6AppLib4Fade8DemoFade7vfunc_2Ev
//
// Lane: asm. The body is reachable in C++ except for its tail branch, which
// leaves the span ten bytes into func_0010fb4c (callee_identities.tsv maps the
// group to OnUnresolved at 0x0010fb4c) and has no symbol of its own:
// symbol_search.py finds no name at 0x0010fb5c. A C++ call can only name a
// function start, so the nearest spelling branches to 0x0010fb4c instead, a
// difference that lives in the branch word verify_function.py masks. vfunc_1
// has the same shape with the +8 entry.
#include <AppLib/Fade/DemoFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade8DemoFade7vfunc_2Ev()
{
    IMPORT func_0010fb4c
    ldrb     r2, [r0, #12]
    cmp      r2, #3
    bne      l_003d5994
    ldr      r0, [r0, #4]
    cmp      r0, #0
    beq      l_003d5994
    b        func_0010fb4c+0x10
l_003d5994
    bx       lr
}
}
