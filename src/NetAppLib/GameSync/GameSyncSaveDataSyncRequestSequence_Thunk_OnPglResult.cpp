// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_8 @ 0x003eb628
// (4-byte retail span, 0x003eb628..0x003eb62c).
//
// Second-base entry (+0x18 sub-object, slot +0x20) with an empty body: retail
// emits a bare return, which is also the whole of the slot's work.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7OnPglResultEv
//
// Lane: asm. The `_ZThn24_` name can only come from an adjustor thunk, and an
// adjustor thunk is a `this -= 24` plus a branch; armcc folded this one to `bx lr`
// because the target does not touch `this`, a shape no C++ source produces.

// C++ equivalent:
//   void GameSyncSaveDataSyncRequestSequence::OnPglResult()
//   {
//   }
extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7OnPglResultEv()
{
    bx lr
}
}
