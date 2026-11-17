// gfl2::animation::CameraAnimationSlot deleting destructor @ 0x003701c0 (retail span
// 0x003701c0..0x003701d0, 16 bytes; vtable slot 1).
// The class destructor has nothing of its own to release, so the deleting form is only operator
// delete on `this`.
//
// Image symbol: _ZN4gfl29animation19CameraAnimationSlotD0Ev
//
// Embedded asm: the `mov r0, r0` barrier in front of the `b _ZdlPv` tail call is part of the
// compiled destructor and has no source line.

extern "C"
{
// C++ shape: operator delete(this), with the base destructor having nothing to do.
__asm void _ZN4gfl29animation19CameraAnimationSlotD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}

