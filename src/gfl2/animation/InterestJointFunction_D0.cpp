// gfl2::animation::InterestJointFunction::~InterestJointFunction @ 0x00371c74
// (16-byte retail span, 0x00371c74..0x00371c84).
//
// Deleting destructor: the class adds nothing to release, so the body is the
// interworking pad followed by operator delete(this).
//
// Image symbol: _ZN4gfl29animation21InterestJointFunctionD0Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group, while
// retail pins the deleting form alone, and the `mov r0,r0` interworking pad
// between the frame restore and the tail call has no source spelling.
//
// C++ equivalent:
//   InterestJointFunction::~InterestJointFunction() {}   // deleting form

extern "C"
{
__asm void _ZN4gfl29animation21InterestJointFunctionD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
