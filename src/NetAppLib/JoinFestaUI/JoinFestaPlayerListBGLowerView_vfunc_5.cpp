// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGLowerView::vfunc_5 @ 0x00469b0c
// (4-byte retail span, 0x00469b0c..0x00469b10).
//
// Second-base vtable slot +0x14: the destructor entry, which hands the subobject
// to NetApplicationViewBase's complete destructor as a tail call.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerView7vfunc_5Ev
//
// Lane: asm. The body is one branch to the base `D1` symbol; a C++ destructor
// here would emit both `D1` and `D0` bodies of its own class, and the destructor
// is the class's first declared virtual, so it would also emit `_ZTV`.
//
// C++ equivalent:
//     void vfunc_5()
//     {
//         NetApplicationViewBase::~NetApplicationViewBase();  // tail call
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerView7vfunc_5Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
