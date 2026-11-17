// Savedata::GameSyncSave::~GameSyncSave @ 0x0044e5f4 (4-byte retail span,
// 0x0044e5f4..0x0044e5f8).
// The complete-object destructor of the GameSync save block. The class holds only
// its payload array, so nothing is released and the body is the interworking
// return alone.
//
// Image symbol: _ZN8Savedata12GameSyncSaveD1Ev
//
// Lane: asm, destructor pair. One C++ definition `~GameSyncSave() {}` emits both
// D1 and D0 into this section, while D0 is a separate pinned function in the
// image; the empty body would also need armcc's own `bx lr` tail.
//
// C++ equivalent:
//   GameSyncSave::~GameSyncSave() {}
extern "C"
{
__asm void _ZN8Savedata12GameSyncSaveD1Ev()
{
    bx lr
}
}
