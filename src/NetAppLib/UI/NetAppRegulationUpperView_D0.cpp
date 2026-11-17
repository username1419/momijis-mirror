// NetAppLib::UI::NetAppRegulationUpperView::~NetAppRegulationUpperView @
// 0x00476430 (16-byte retail span, 0x00476430..0x00476440).
//
// Deleting destructor: the class owns no member teardown and stores no vptr of
// its own, so the body only calls NetApplicationViewBase's complete destructor
// and then operator delete.
//
// Image symbol: _ZN9NetAppLib2UI25NetAppRegulationUpperViewD0Ev
//
// Lane: key-function placement. A C++ definition of this destructor emits the
// class's D1 as well, and the D1 already occupies the sibling span at
// 0x00476440 as a bare branch to the base; with no header for the class the
// definition would also be the key function and store a `_ZTV` reference, which
// has no scatter region.
extern "C"
{
__asm void _ZN9NetAppLib2UI25NetAppRegulationUpperViewD0Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
