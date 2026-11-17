// gfl2::animation::InterestJointFunction::~InterestJointFunction @ 0x00371c84
// (4-byte retail span, 0x00371c84..0x00371c88).
//
// Complete-object destructor: the class adds no member that needs destroying, so
// the body only chains to JointFunctionBase's complete-object destructor.
//
// Image symbol: _ZN4gfl29animation21InterestJointFunctionD1Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group, while
// retail pins the complete-object form alone at this address.
//
// C++ equivalent:
//   InterestJointFunction::~InterestJointFunction() {}

extern "C"
{
__asm void _ZN4gfl29animation21InterestJointFunctionD1Ev()
{
    IMPORT _ZN4gfl29animation17JointFunctionBaseD1Ev
    b _ZN4gfl29animation17JointFunctionBaseD1Ev
}
}
