// gfl2::animation::SpringJointFunction deleting destructor @ 0x003707b4 (retail span
// 0x003707b4..0x003707c4, 16 bytes; vtable slot 1).
// The class destructor releases nothing of its own, so the deleting form is only operator delete on
// `this`.
//
// Image symbol: _ZN4gfl29animation19SpringJointFunctionD0Ev
//
// Embedded asm: the `mov r0, r0` barrier in front of the `b _ZdlPv` tail call is part of the
// compiled destructor and has no source line.

extern "C"
{
// C++ shape: operator delete(this), with the class destructor empty.
__asm void _ZN4gfl29animation19SpringJointFunctionD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}

