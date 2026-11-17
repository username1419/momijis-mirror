// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::CallBack_CursorOff
// thunk @ 0x004cc30c (retail span 0x004cc30c..0x004cc310, 4 bytes).
//
// Third-base (+0xc8) listener slot +0x04: the cursor-off callback has nothing to
// do, so the thunk is the bare return without any `this` adjust.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKvjj
//
// Lane: asm. Adjustor thunk: the empty target leaves a 4-byte `bx lr`, while
// C++ emits `add r0, r0, #200` before the branch of every thunk it generates,
// and the `_ZThn200_` prefix is not a name a definition can carry.
//
// C++ equivalent:
//   void CallBack_CursorOff(void*, const void*, u32, u32) {}   // reached at this-200
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_CursorOffEPvPKvjj()
{
    bx lr
}
}
