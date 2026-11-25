// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_3 @ 0x004cc170
// (retail span 0x004cc170..0x004cc174, 4 bytes).
//
// Slot +0x0c of the third base sub-object at +0xc8: an override that does
// nothing. Nothing in the view runs through this slot, so the adjusted thunk
// reduces to a return.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView24CallBack_ItemChangeThunkEPvS2_jj
//
// Lane: asm. Non-virtual adjustor thunk: `this` arrives as the sub-object at
// +0xc8 (200), which the C++ body of the real override never spells, so the
// entry point exists only as "subtract 200, branch to the target". The target is
// empty, so retail kept the single `bx lr` and nothing else.
//
// C++ equivalent:
//   void vfunc_3() {}   // slot +0x0c of the base at +0xc8
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView24CallBack_ItemChangeThunkEPvS2_jj()
{
    bx lr
}
}
