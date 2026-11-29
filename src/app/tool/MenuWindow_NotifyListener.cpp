// app::tool::MenuWindow::NotifyListener @ 0x002f11ec (retail span 0x002f11ec..0x002f1208,
// 28 bytes, no literal pool).
//
// Vtable slot 0x58 (22 * 4). It forwards to the first virtual of the object
// held at +0x154 and then answers false whatever that call reports, so the slot
// reports the event as unhandled.
//
// Image symbol: _ZN3app4tool10MenuWindow14NotifyListenerEv
//
// Lane: asm. app::tool::MenuWindow has no class header in this tree, so the
// pointee at +0x154 has no declaration and its vtable slot 0x00 cannot be
// written as a member call.
//
// C++ equivalent:
//   bool MenuWindow::NotifyListener()                   // vtable slot 0x58
//   {
//       pUnk154->vfunc_0();                       // +0x154, its vtable slot 0x00
//       return false;
//   }
extern "C"
{
__asm void _ZN3app4tool10MenuWindow14NotifyListenerEv()
{
    push {r4, lr}
    ldr r0, [r0, #0x154]
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    mov r0, #0
    pop {r4, pc}
}
}
