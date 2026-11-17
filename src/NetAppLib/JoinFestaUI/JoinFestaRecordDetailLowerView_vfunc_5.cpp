// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView::vfunc_5 @ 0x0046a0e8
// (retail span 0x0046a0e8..0x0046a0ec, 4 bytes, no literal pool).
//
// Slot 0x14 of the second base's vtable (0x0064d8f8 at +0xa0): the destructor entry
// for that subobject. The branch keeps the address it was called with, so the base
// destructor runs on the subobject itself, and it does nothing.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView7vfunc_5Ev
//
// Lane: asm. The whole body is one tail branch into a destructor, which the C++ lane
// does not take; a destructor definition would also emit the vptr store and the
// frame this entry does not have.
//
// C++ equivalent:
//   // second-base vtable, slot 0x14
//   NetAppLib::System::NetApplicationViewBase::~NetApplicationViewBase()
//   {
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView7vfunc_5Ev()
{
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
