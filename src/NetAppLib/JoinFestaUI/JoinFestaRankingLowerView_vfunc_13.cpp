// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_13 @ 0x0046b6d0
// (4-byte retail span, 0x0046b6d0..0x0046b6d4).
// Slot +0x34: the per-frame update. The body is only an interworking pad placed
// directly in front of JoinFestaPlayerListLowerViewBase::vfunc_13 at 0x0046b6d4,
// so the slot is an alias that falls through into the base implementation
// instead of running its own code.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView8vfunc_13Ev
//
// Lane: asm. The body is `mov r0, r0`; a C++ override either emits a frame plus
// the base call or, when empty, `bx lr`, so neither the pad nor the fall-through
// is reachable from source.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView8vfunc_13Ev()
{
    mov r0, r0
}
}
