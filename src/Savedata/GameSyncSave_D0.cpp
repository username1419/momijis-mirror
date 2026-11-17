// Savedata::GameSyncSave::~GameSyncSave @ 0x0044e5f0 (4-byte retail span,
// 0x0044e5f0..0x0044e5f4).
// Deleting-destructor slot (+0x04) of the Game Sync save block: the block owns
// nothing but its inline payload, so retail tail-calls `operator delete` on
// `this` without running a complete destructor first (that one is an empty
// `bx lr` at 0x0044e5f4).
//
// Image symbol: _ZN8Savedata12GameSyncSaveD0Ev
//
// Lane: asm. A deleting destructor has no C++ spelling: `~GameSyncSave()` emits
// the complete and deleting forms together, and the 4-byte body here is a bare
// tail call to `_ZdlPv`.
//
// C++ equivalent:
//   GameSyncSave::~GameSyncSave()  // deleting form
//   {
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN8Savedata12GameSyncSaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
