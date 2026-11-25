// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_17 @
// 0x004c73fc (retail span 0x004c73fc..0x004c7400, 4 bytes).
// A 4-byte alias for JoinFestaPlayerListLowerViewBase::vfunc_17: the derived
// override does nothing but hand the slot to the base implementation.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView9IsDrawingEv
//
// Embedded asm: the whole body is one `b` on the base symbol with no prologue;
// retail's vtable pins this branch, and a C++ override of the slot emits a
// virtual-dispatch call instead.
//
// C++ shape: `void vfunc_17() { JoinFestaPlayerListLowerViewBase::vfunc_17(); }`
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView9IsDrawingEv()
{
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_17Ev
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_17Ev
}
}
