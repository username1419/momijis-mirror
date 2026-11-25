// app::tool::PaneListView non-virtual thunk to vfunc_21 for the +0x80
// app::ui::UIInputListener sub-object @ 0x004c9a7c (32-byte retail span,
// 0x004c9a7c..0x004c9a9c).
// The slot stores its finish reason in the pane list and raises the list's
// cursor-released flag when the reason is 0; the standalone slot at 0x002f2aa4
// holds the same body.
//
// Image symbol: _ZThn128_N3app4tool12PaneListView26SetPaneListInputFlagsThunkEii
//
// Lane: asm. The `_ZThn128_` spelling is armcc's artifact of the secondary
// app::ui::UIInputListener base at +0x80, and no header declares
// app::tool::PaneListView, so the layout that generates the thunk cannot be
// written. The pin spells `Ev` while the body reads r2 (the finish reason). Retail
// also folds the adjustment into the load base (`sub r1,r0,#128`, then
// `ldr r1,[r1,#136]` for the pane-list pointer at view+0x88) and predicates both
// flag stores with `ldreq`/`strbeq`, where the standalone slot branches around its
// store.
extern "C"
{
__asm void _ZThn128_N3app4tool12PaneListView26SetPaneListInputFlagsThunkEii()
{
    sub r1, r0, #128
    cmp r2, #0
    ldreq r3, [r1, #136]
    mov r0, #1
    strbeq r0, [r3, #219]
    ldr r1, [r1, #136]
    strb r2, [r1, #218]
    bx lr
}
}
