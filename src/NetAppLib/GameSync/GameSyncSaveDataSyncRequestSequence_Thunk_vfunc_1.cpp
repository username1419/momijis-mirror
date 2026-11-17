// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_1 @ 0x0047d078
// (8-byte retail span, 0x0047d078..0x0047d080; adjustor thunk at +0x18).
// Rewinds `this` from the +0x18 interface sub-object to the primary object and
// falls through into the slot body the linker placed at 0x0047d080.
//
// Image symbol: _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_1Ev
//
// C++ equivalent: the thunk half of `void vfunc_1()`.
//
// Lane: asm. The span is `sub r0, r0, #24` followed by the ARM `mov r0, r0`
// interworking pad and a fall-through into 0x0047d080; armcc emits an adjustor
// thunk as a this-adjust plus a `b` to the member body, never a pad and a
// fall-through, and no class header exists for this type to declare the slot
// against.

extern "C"
{
__asm void _ZThn24__ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_1Ev()
{
    sub r0, r0, #24
    mov r0, r0
}
}
