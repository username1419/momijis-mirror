// NetAppLib::JoinFestaUI::JoinFestaAttractionInfoUpperView::vfunc_6 @ 0x0046b3f8
// (retail span 0x0046b3f8..0x0046b408, 16 bytes).
// Deleting destructor of the attraction-info upper view: it chains the
// NetApplicationViewBase destructor and tail-calls the global operator delete
// with the object in r0. Slot +0x18, reached from a `delete` on the base view.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView7vfunc_6Ev
//
// Lane: asm. The slot is a deleting destructor body: C++ can only express it as
// `~JoinFestaAttractionInfoUpperView()`, which makes armcc emit the D0/D1/D2
// group and turn the free into a call/return pair, while this span is the base
// destructor call followed by `pop {r4, lr}; b _ZdlPv` and `_ZdlPv` must not be
// named from C++ (notes/source_style.md §6).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView7vfunc_6Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
