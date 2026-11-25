// app::tool::MenuWindow::vfunc_22, listener sub-object @ 0x004c9a3c (retail span
// 0x004c9a3c..0x004c9a58, 28 bytes), slot 2 of the app::ui::UIInputListener vtable at +0x80.
// It reaches the object at +0x154 through the +0xd4 displacement, calls its slot 0 and reports
// false.
//
// Image symbol: _ZThn128_N3app4tool10MenuWindow14NotifyListenerEv
//
// Embedded asm: adjustor thunk; +0xd4 only means the +0x154 member while `this` is the +0x80
// listener sub-object, so the body cannot be written in C++ without emitting the primary
// object's symbol.

extern "C"
{
// C++ shape: the same body as vfunc_22 with every member offset reduced by 0x80.
__asm void _ZThn128_N3app4tool10MenuWindow14NotifyListenerEv()
{
    push {r4, lr}
    ldr r0, [r0, #0xd4]
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    mov r0, #0
    pop {r4, pc}
}
}
