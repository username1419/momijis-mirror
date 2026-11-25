// app::tool::PaneListView::vfunc_21 -- vtable slot 0x54 (UIInputListener
// virtual 5, also reached through the +0x80 thunk). Stores the finish reason in
// the PaneList and raises its "cursor released" flag when it is 0.
extern "C"
{
__asm void _ZN3app4tool12PaneListView21SetPaneListInputFlagsEii()
{
    cmp r2, #0
    bne L_002f2ab8
    ldr r1, [r0, #136]
    mov r3, #1
    strb r3, [r1, #219]
L_002f2ab8
    ldr r0, [r0, #136]
    strb r2, [r0, #218]
    mov r0, #1
    bx lr
}
}
