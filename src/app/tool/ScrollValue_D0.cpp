// app::tool::ScrollValue::~ScrollValue (deleting) @ 0x002f2748 (retail span
// 0x002f2748..0x002f2758, 16 bytes).
// Deleting destructor of the scroll value: the object owns nothing, so the body
// is the push/pop of the frame, an interworking `mov r0,r0` and the tail branch
// into operator delete at 0x00301810.
//
// Image symbol: _ZN3app4tool11ScrollValueD0Ev
//
// Lane: asm. The body keeps the `mov r0,r0` barrier of a frame it never uses,
// and one C++ destructor definition emits the D0/D1 pair plus a _ZTV-sourced
// vptr store, so the 16-byte D0-only body cannot be written in C++.
//
// C++ equivalent:
//   ScrollValue::~ScrollValue() { }
extern "C"
{
__asm void _ZN3app4tool11ScrollValueD0Ev()
{
    IMPORT func_00301810
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b func_00301810
}
}
