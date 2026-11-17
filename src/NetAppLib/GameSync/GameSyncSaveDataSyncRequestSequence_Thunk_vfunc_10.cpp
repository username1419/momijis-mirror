// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_10 @ 0x003eb640
// (4-byte retail span, 0x003eb640..0x003eb644).
//
// Second-base entry (+0x18 sub-object, slot +0x28) with an empty body: retail
// emits a bare return, which is also the whole of the slot's work.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence8vfunc_10Ev
//
// Lane: asm. The `_ZThn24_` name can only come from an adjustor thunk, and an
// adjustor thunk is a `this -= 24` plus a branch; armcc folded this one to `bx lr`
// because the target does not touch `this`, a shape no C++ source produces.

// C++ equivalent:
//   void GameSyncSaveDataSyncRequestSequence::vfunc_10()
//   {
//   }
extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence8vfunc_10Ev()
{
    bx lr
}
}
