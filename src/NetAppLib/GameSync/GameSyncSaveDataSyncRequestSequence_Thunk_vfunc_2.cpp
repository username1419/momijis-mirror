// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_2 thunk
// @ 0x004cd514 (retail span 0x004cd514..0x004cd518, 4 bytes).
//
// Second-base thunk at (this-24) for slot +0x08 of the interface vtable. The
// override does nothing, so retail leaves the bare return with no `this` adjust.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_2Ev
//
// Lane: asm. Adjustor thunk: C++ emits an `add r0, r0, #24` in front of the
// branch for every thunk it generates, while retail's empty target leaves the
// 4-byte `bx lr` alone, and the `_ZThn24_` prefix is not a name a definition can
// carry.
//
// C++ equivalent:
//   void vfunc_2() {}   // +0x08 of the interface vtable, reached at this-24
extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_2Ev()
{
    bx lr
}
}
