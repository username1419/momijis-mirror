// NetEvent::TeamSelect::TeamSelectEvent::OnBoxEvent_Thunk, non-virtual thunk for the second base
// sub-object at +0x20 @ 0x004cdd34 (retail span 0x004cdd34..0x004cdd38, 4 bytes).
// The virtual it stands for takes no arguments, returns void and does nothing, so the thunk
// has no offset to subtract and no target to branch to.
//
// Image symbol: _ZThn32_N8NetEvent10TeamSelect15TeamSelectEvent16OnBoxEvent_ThunkEv
//
// Embedded asm: a 4-byte `bx lr` with no `sub r0, r0, #32` and no branch; the C++ spelling of
// the thunk emits both.

extern "C"
{
// C++: void TeamSelectEvent::OnBoxEvent_Thunk() { }   // this - 32, empty
__asm void _ZThn32_N8NetEvent10TeamSelect15TeamSelectEvent16OnBoxEvent_ThunkEv()
{
    bx lr
}
}
