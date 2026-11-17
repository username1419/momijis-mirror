// gfl2::animation::JointFunctionBase::~JointFunctionBase (deleting) @ 0x0036ab94
// (retail span 0x0036ab94..0x0036ab98, 4 bytes).
// Deleting destructor of a trivial class: the body is the single tail branch to
// operator delete.
//
// Image symbol: _ZN4gfl29animation17JointFunctionBaseD0Ev
//
// Lane: asm-dtor. One C++ destructor definition emits the D0/D1/D2 trio from a
// single body and, where that TU owns the class key function, _ZTV; the complete
// object destructor is a separate pin, so the siblings would have no region.
//
// C++ equivalent: delete this

extern "C"
{
__asm void _ZN4gfl29animation17JointFunctionBaseD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
