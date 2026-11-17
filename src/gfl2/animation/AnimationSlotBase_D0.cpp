// gfl2::animation::AnimationSlotBase::~AnimationSlotBase (deleting) @ 0x0036ab54
// (retail span 0x0036ab54..0x0036ab58, 4 bytes).
// Deleting destructor of a class whose teardown is trivial: the body is the single
// tail branch to operator delete.
//
// Image symbol: _ZN4gfl29animation17AnimationSlotBaseD0Ev
//
// Lane: asm-dtor. The destructor is AnimationSlotBase's first declared virtual, so
// a C++ definition is the key function and emits _ZTV<AnimationSlotBase> plus the
// D0/D1/D2 trio; the D1 sibling is pinned at 0x0036ab5c.
//
// C++ equivalent: delete this

extern "C"
{
__asm void _ZN4gfl29animation17AnimationSlotBaseD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
