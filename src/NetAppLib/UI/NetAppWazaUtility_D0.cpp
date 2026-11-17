// NetAppLib::UI::NetAppWazaUtility deleting destructor @ 0x004746f4 (retail span
// 0x004746f4..0x00474714, 32 bytes).
// The class is stateless, so the body only republishes the vptr at 0x0064df60
// and falls through to operator delete. Runs through vtable slot +0x04.
//
// Image symbol: _ZN9NetAppLib2UI17NetAppWazaUtilityD0Ev
//
// Lane: asm, destructor pair. C++ `~NetAppWazaUtility() { delete this; }` emits
// both D0 and D1 from one definition and stores a relocatable _ZTV reference;
// retail keeps D0 as its own pinned function with the fixed vptr literal
// 0x0064df60.
//
// C++ equivalent:
//   ~NetAppWazaUtility() { delete this; }   // vptr 0x0064df60
extern "C"
{
__asm void _ZN9NetAppLib2UI17NetAppWazaUtilityD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, =0x0064df60
    push {r4, lr}
    str r1, [r0], #4
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #4
    b _ZdlPv
}
}
