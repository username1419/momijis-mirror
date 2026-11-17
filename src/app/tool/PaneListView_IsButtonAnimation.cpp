// app::tool::PaneListView::IsButtonAnimation -- vtable slot 0x20 override.
// True while the PaneList cursor at +0x88 reports its animation running (+0xc4).
extern "C"
{
__asm void _ZN3app4tool12PaneListView17IsButtonAnimationEv()
{
    push {r4, lr}
    ldr r0, [r0, #136]
    cmp r0, #0
    beq L_004a95a0
    ldrb r0, [r0, #196]
    cmp r0, #0
    movne r0, #1
L_004a95a0
    pop {r4, pc}
}
}
