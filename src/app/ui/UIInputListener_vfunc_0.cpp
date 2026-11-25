// app::ui::UIInputListener vtable slot 0: default implementation. Return true.
//
// Retail span 0x2ee1d4..(+8) (8 bytes).  The listener interface has no
// typeinfo object of its own; this default is what every class that does not
// override the slot inherits (e.g. the secondary vtables of app::tool::
// MenuWindow and of the App::PokeList views).
extern "C"
{
__asm void _ZN3app2ui15UIInputListener7OnTouchEv()
{
    mov r0, #1
    bx lr
}
}
