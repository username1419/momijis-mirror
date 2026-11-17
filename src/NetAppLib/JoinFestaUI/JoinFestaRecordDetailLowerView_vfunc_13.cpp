// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView::vfunc_13 @ 0x002ee878
// (retail span 0x002ee878..0x002ee87c, 4 bytes).
// A pad slot: the body carries no return instruction, so the entry retail's vtable
// holds falls through into app::ui::UIView::Update at 0x002ee87c and the view keeps
// the base update unchanged.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView8vfunc_13Ev
//
// Embedded asm: the whole body is the 4-byte `mov r0, r0` pad followed by a
// fall-through into the next function, a shape no C++ body produces.
//
// C++ shape: `void vfunc_13() { }`, which would end in a return instead.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView8vfunc_13Ev()
{
    mov r0, r0
}
}
