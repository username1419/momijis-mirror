// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGLowerView::vfunc_6 @ 0x00469afc
// (16-byte retail span, 0x00469afc..0x00469b0c; code only, no pool word).
// Vtable slot +0x18, deleting destructor of the second base sub-object: it runs
// NetApplicationViewBase::~NetApplicationViewBase on the same address and frees it
// through _ZdlPv. The +0x14 companion slot (0x00469b0c) is the plain `b` thunk that
// reaches this body after adjusting `this`.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerView7vfunc_6Ev
//
// Embedded asm: a deleting destructor of a secondary base is emitted by armcc from the
// class hierarchy, never from a C++ definition (a C++ ~Class() would also emit a D0 for
// the primary object and request the class vtable); the body is the base destructor call
// plus the fixed `b _ZdlPv` tail.
//
// C++ shape: NetApplicationViewBase::~NetApplicationViewBase() on this sub-object, then
// operator delete(this).

#include <NetAppLib/JoinFestaUI/JoinFestaPlayerListBGLowerView.h>

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerView7vfunc_6Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
