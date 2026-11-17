// NetAppLib::UI::NetAppRegulationUpperView::~NetAppRegulationUpperView @
// 0x00476440 (4-byte retail span, 0x00476440..0x00476444).
// Complete-object destructor: the view owns nothing of its own, so the whole
// body is the tail branch into NetApplicationViewBase's complete destructor.
//
// Image symbol: _ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev
//
// C++ equivalent: `~NetAppRegulationUpperView() {}` on top of the base
// destructor, which armcc expands to the same tail call.
//
// Lane: asm. A member destructor definition also makes armcc emit the D2 and
// deleting D0 forms of the group, which the scatter has no region for; the
// four-byte slot is a bare `b` to the base destructor
// (notes/asm_to_cpp.md, "Destructors and ctors").
extern "C"
{
__asm void _ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
