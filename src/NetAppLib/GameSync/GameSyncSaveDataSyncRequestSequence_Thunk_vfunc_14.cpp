// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_14 non-virtual
// adjustor thunk @ 0x003eb624 (4-byte retail span, 0x003eb624..0x003eb628; the
// whole span is a single `bx lr`).
// This is the +0x24-adjusted entry (slot +0x38) of the sequence. Its target
// definition is empty, so retail's adjustor thunk degenerates to an immediate
// return and never touches r0.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence8vfunc_14Ev
//
// Embedded asm: an adjustor thunk is emitted by armcc from the class hierarchy,
// never from a C++ definition, and this one has no adjustment at all; a pinned
// C++ body would land at 8 bytes (`sub r0, r0, #0x18; b ...`) or not exist.
//
// C++ shape: `vn_...` adjustor for vfunc_14, which returns immediately.

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence8vfunc_14Ev()
{
    bx lr
}
}
