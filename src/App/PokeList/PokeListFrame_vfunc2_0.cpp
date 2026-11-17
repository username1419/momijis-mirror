// App::PokeList::PokeListFrame::vfunc2_0 @ 0x004cca50 (retail span 0x004cca50..0x004cca74,
// 36 bytes), secondary vtable (0x00646098) slot 0.
// Dirty mark from the +0x18 sub-object: sets the byte at +0xe4 of the object held at +0x30, runs the
// refresh helper func_002e0dc4 on +0x40 and sets the flag word at +0x4.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame8vfunc2_0Ev
//
// Embedded asm: the body runs on `this - 0x18` and still reads the sub-object pointer at +0x18 of
// the adjusted `this`, an offset split that needs the primary object's symbol in C++.
//
// C++ shape: same body as the primary slot with every member offset shifted by 0x18.

#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrame8vfunc2_0Ev()
{
    IMPORT func_002e0dc4
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #24]
    mov r5, #1
    strb r5, [r0, #228]
    ldr r0, [r4, #64]
    bl func_002e0dc4
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}
}
}
