// app::tool::TwoButtonsView::vfunc_24 @ 0x002f324c (retail span 0x002f324c..0x002f326c, 32
// bytes), vtable slot 0x60. When the event kind in r2 is 1 it loads the button manager at +0x10
// and the id at +0x10 of the button argument, then enters the shared ButtonManager tail at
// 0x002f326c; any other kind returns at once.
//
// Image symbol: _ZN3app4tool14TwoButtonsView8vfunc_24EPvi
//
// Embedded asm: the early return is a conditional `bxne lr` before the frame exists, and the
// taken path ends in the `mov r0, r0` pad that falls through into the neighbouring function
// instead of branching.

extern "C"
{
// C++ shape: if (kind != 1) return; StartSelectedAct(nButtonId10);
__asm void _ZN3app4tool14TwoButtonsView8vfunc_24EPvi()
{
    cmp r2, #1
    bxne lr
    push {r4, lr}
    mov r4, r1
    ldr r0, [r0, #0x10]
    ldr r1, [r4, #0x10]
    pop {r4, lr}
    mov r0, r0
}
}
