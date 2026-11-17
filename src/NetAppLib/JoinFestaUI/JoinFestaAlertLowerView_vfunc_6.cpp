// NetAppLib::JoinFestaUI::JoinFestaAlertLowerView::vfunc_6 @ 0x00461fac (retail
// span 0x00461fac..0x00461fbc, 16 bytes).
// Deleting destructor of the second base subobject, the form its vtable slot +0x18
// holds: it runs the NetApplicationViewBase complete destructor on the subobject
// and frees it through _ZdlPv.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView7vfunc_6Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call after the base
// destructor, which armcc does not lay out from a C++ destructor body.
//
// C++ shape: `~JoinFestaAlertLowerView() { }` for the second base plus delete.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView7vfunc_6Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
