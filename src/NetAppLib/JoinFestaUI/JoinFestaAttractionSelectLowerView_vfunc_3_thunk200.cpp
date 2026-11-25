// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_3 @ 0x004cc308
// (retail span 0x004cc308..0x004cc30c, 4 bytes).
// Empty slot +0x0c of the view's third base vtable at +0xc8: the body is one
// `bx lr`, so a call through that table does nothing.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19CallBack_ItemChangeEPvPKvjj
//
// Lane: asm. The pin is a non-virtual thunk symbol (`_ZThn200_`), and a thunk is
// something armcc emits as part of a vtable for a class that really derives from
// this offset; a C++ definition can only spell the plain member
// `...7vfunc_3Ev`, which the image pins elsewhere. There is no source form that
// produces this name.
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19CallBack_ItemChangeEPvPKvjj()
{
    bx lr
}
}
