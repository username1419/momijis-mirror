// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::IsDrawing @
// 0x004c7400 (retail span 0x004c7400..0x004c7404, 4 bytes).
// A 4-byte alias for JoinFestaPlayerListLowerViewBase::IsDrawing: the predicate is
// that slot's answer, with no work of its own.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase9IsDrawingEv
//
// Embedded asm: the whole body is one `b` on the base symbol with no prologue;
// retail's vtable pins this branch, and a C++ definition of the predicate emits a
// virtual-dispatch call instead.
//
// C++ shape: `bool IsDrawing() { return JoinFestaPlayerListLowerViewBase::IsDrawing(); }`
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase9IsDrawingEv()
{
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8IsDrawingEv
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8IsDrawingEv
}
}
