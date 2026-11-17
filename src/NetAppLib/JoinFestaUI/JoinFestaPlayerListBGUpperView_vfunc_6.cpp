// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGUpperView::vfunc_6 @ 0x00469b90
// (retail span 0x00469b90..0x00469ba0, 16 bytes).
//
// Deleting destructor of the second base subobject at +0x00: runs
// NetApplicationViewBase's complete destructor and hands the storage to
// operator delete.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperView7vfunc_6Ev
//
// Lane: asm. Deleting destructor: the frame is `push {r4, lr}`, a
// destructor call and `b _ZdlPv`. C++ emits the D0 label and a `_ZTV...`
// reference from a destructor definition, so the pinned `vfunc_6Ev` spelling is
// out of reach.
//
// C++ equivalent:
//   ~JoinFestaPlayerListBGUpperView() {}   // +0x18 deleting; base destructor, then delete
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperView7vfunc_6Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
