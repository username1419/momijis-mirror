// App::PokeList::PokeListFrame::vfunc_13 @ 0x002e7eec (48-byte retail span,
// 0x002e7eec..0x002e7f1c).
// Vtable slot 0x34: a short state update. It ignores every mode but 3, copies the
// halfword at +0x5c of the object at +0x40 into the word at +0xe8 of the object
// at +0x30, and then loads the responder at +0x68 and passes it to the UI
// controller entry at 0x002e7f1c.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame23NotifyCursorPaneChangedEi
//
// Lane: asm, un-split neighbour. The span ends with `mov r1, #5; mov r0, r0`:
// the argument setup for the call that continues at 0x002e7f1c, with no epilogue
// and no branch. Ghidra split that call out of this function, so a C++ definition
// needs its own return and can never fill the 48-byte span.
//
// C++ shape:
//   if (mode != 3) return;
//   p30->nUnkE8 = p40->nUnk5c;
//   DrawListenerControl(p68, 5);   // continues at 0x002e7f1c
#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrame23NotifyCursorPaneChangedEi()
{
    cmp r1, #3
    bxne lr
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    ldrh r0, [r0, #92]
    ldr r1, [r4, #48]
    strh r0, [r1, #232]
    ldr r0, [r4, #104]
    pop {r4, lr}
    mov r1, #5
    mov r0, r0
}
}
