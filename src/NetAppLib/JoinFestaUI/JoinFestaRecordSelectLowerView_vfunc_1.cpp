// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_1 thunk
// @ 0x004cc08c (retail span 0x004cc08c..0x004cc090, 4 bytes).
//
// Third-base (+0xc8) listener slot +0x04: the callback has nothing to do, so the
// thunk is the bare return without any `this` adjust.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView23CallBack_CursorOffThunkEPvS2_jj
//
// Lane: asm. Adjustor thunk: the empty target leaves a 4-byte `bx lr`, while C++
// emits `add r0, r0, #200` before the branch of every thunk it generates, and the
// `_ZThn200_` prefix is not a name a definition can carry.
//
// C++ equivalent:
//   void vfunc_1() {}   // +0x04 of the listener at +0xc8
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView23CallBack_CursorOffThunkEPvS2_jj()
{
    bx lr
}
}
