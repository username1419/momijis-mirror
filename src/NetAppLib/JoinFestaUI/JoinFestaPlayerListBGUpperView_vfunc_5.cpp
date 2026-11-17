// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGUpperView::vfunc_5 @ 0x00469ba0
// (4-byte retail span, 0x00469ba0..0x00469ba4).
// Slot +0x14: the background pane's complete-destructor entry. It is a bare
// branch to NetAppLib::System::NetApplicationViewBase's destructor at
// 0x0047c608, which is the second base subobject teardown; the upper screen
// reaches it through the view's own vtable while it is being destroyed.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperView7vfunc_5Ev
//
// Lane: asm. The body is one interworking `b` to another image symbol and the
// slot is pinned as `...vfunc_5Ev`; a C++ definition that chained to the base
// destructor would emit its own frame and the `_ZdlPv` of a deleting destructor
// instead of a four-byte branch.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperView7vfunc_5Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
