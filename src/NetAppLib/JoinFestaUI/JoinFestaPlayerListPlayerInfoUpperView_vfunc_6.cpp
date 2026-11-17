// NetAppLib::JoinFestaUI::JoinFestaPlayerListPlayerInfoUpperView::vfunc_6
// @ 0x0046d50c (retail span 0x0046d50c..0x0046d530, 36 bytes).
//
// Deleting destructor at slot +0x18: stores the class vptr, destroys the StrBuf
// at +0xa4, chains the second-base NetApplicationViewBase destructor and hands
// the storage to operator delete.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView7vfunc_6Ev
//
// Lane: asm. Deleting destructor: the fixed vptr literal 0x0064db70, the
// `sub r0, r0, #0xa4` adjust for the base call and the trailing `b _ZdlPv`. A
// C++ destructor definition emits the D1 body and a `_ZTV...` reference instead.
//
// C++ equivalent:
//   ~JoinFestaPlayerListPlayerInfoUpperView()
//   {
//       m_strBuf.gfl2::str::StrBuf::~StrBuf();               // +0xa4
//       NetApplicationViewBase::~NetApplicationViewBase();   // second base
//   }   // + compiler-appended operator delete
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView7vfunc_6Ev()
{
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    ldr r1, =0x0064db70
    push {r4, lr}
    str r1, [r0], #0xa4
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0xa4
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
