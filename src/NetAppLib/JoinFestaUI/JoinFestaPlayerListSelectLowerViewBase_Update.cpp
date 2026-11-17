// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::Update
// @ 0x0046ec70 (retail span 0x0046ec70..0x0046ec74, 4 bytes, no literal pool).
//
// Slot 0x34: the slot forwards straight to JoinFestaPlayerListLowerViewBase::vfunc_13
// (0x0046b6d4), the shared update that drives the menu cursor. Nothing else
// happens, so the entry is a single tail branch.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase6UpdateEv
//
// Lane: asm. The body is one `b` to a qualified member of another class: the class
// header records no base class, so C++ could only reach
// JoinFestaPlayerListLowerViewBase::vfunc_13 through a cast of `this`, which
// notes/source_style.md §6 rules out, and the qualified call is what keeps retail's
// direct (non-virtual) branch.
//
// C++ equivalent:
//   void JoinFestaPlayerListSelectLowerViewBase::Update()   // slot 0x34
//   {
//       JoinFestaPlayerListLowerViewBase::vfunc_13();   // the base the header does not model
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase6UpdateEv()
{
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev
}
}
