// NetAppLib::JoinFestaUI::JoinFestaPlayerListLowerViewBase::vfunc_5 @ 0x0046b798
// (retail span 0x0046b798..0x0046b7c8, 48 bytes).
//
// Complete destructor at slot +0x14: stores the class vptr, destroys the
// NetAppMenuCursor at +0xa4 and chains the second-base
// NetApplicationViewBase destructor, adjusting `this` back by 0xa4 for the call.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
//
// Lane: asm. Complete destructor: retail stores the fixed vptr literal 0x0064da48
// and passes the base subobject with `sub r0, r0, #0xa4`. The vptr store and the
// two destructor calls are the compiler's own destructor emission, which cannot
// be written under the pinned `vfunc_5Ev` name.
//
// C++ equivalent:
//   ~JoinFestaPlayerListLowerViewBase()
//   {
//       m_cursor.NetAppMenuCursor::~NetAppMenuCursor();      // +0xa4, via 0x00474298
//       NetApplicationViewBase::~NetApplicationViewBase();
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev()
{
    IMPORT func_00474298
    IMPORT _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064da48
    str r0, [r4]
    add r0, r4, #0xa4
    bl func_00474298
    add r0, r4, #0xa4
    bl _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev
    pop {r4, lr}
    sub r0, r0, #0xa4
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
