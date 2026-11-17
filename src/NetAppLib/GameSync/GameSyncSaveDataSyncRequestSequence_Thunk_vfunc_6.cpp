// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_6 @ 0x003eb63c
// (retail span 0x003eb63c..0x003eb640, 4 bytes, no literal pool).
//
// Slot 0x18 of the sequence's secondary vtable: an empty override. It returns
// without touching r0, so the entry neither re-adjusts `this` nor does any work.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_6Ev
//
// Lane: asm. The symbol carries the compiler's own thunk spelling (`_ZThn24_`),
// which no C++ definition can mangle to; defining the slot through the class
// instead would also pull the vtable emission into this TU.
//
// C++ equivalent:
//   void GameSyncSaveDataSyncRequestSequence::vfunc_6()   // slot 0x18, no-op
//   {
//   }

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_6Ev()
{
    bx lr
}
}
