// NetAppLib::JoinFestaUI::JoinFestaAttractionInfoUpperView::vfunc_5
// @ 0x0046b408 (retail span 0x0046b408..0x0046b40c, 4 bytes).
//
// Complete-destructor slot +0x14 of the pane-group base: the class adds no state
// of its own, so the body is the bare tail branch into
// NetApplicationViewBase::~NetApplicationViewBase.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView7vfunc_5Ev
//
// Lane: asm. The override is the class's complete destructor but is pinned under
// a `vfunc_5` name: the same body written as `~JoinFestaAttractionInfoUpperView`
// mangles to `D1Ev`, and naming a base destructor from a non-destructor member
// is not a source form.
//
// C++ equivalent:
//   ~JoinFestaAttractionInfoUpperView() {}   // +0x14; the base destructor is the only call
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView7vfunc_5Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
