// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_4 @ 0x003eb64c
// (4-byte retail span, 0x003eb64c..0x003eb650; adjustor thunk at +0x18).
// The whole body is a bare `bx lr`: the slot does nothing for the +0x18 interface
// sub-object and, unlike every other thunk of this class, never rewinds `this`.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_4Ev
//
// C++ equivalent: `void vfunc_4() {}`.
//
// Lane: asm. No source form produces an adjustor thunk that neither adjusts nor
// branches: armcc's `_ZThn24_` code is a fixed `sub r0, r0, #24` plus a `b` into
// the member body, so a definition matching the pin would be at least 8 bytes
// while retail keeps a 4-byte bare return here (and this type has no header to
// declare the slot against).

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_4Ev()
{
    bx lr
}
}
