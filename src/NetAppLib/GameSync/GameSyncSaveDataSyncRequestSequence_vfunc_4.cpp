// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::vfunc_4 @ 0x0047cecc
// (retail span 0x0047cecc..0x0047ced8, 12 bytes).
// Clears the listener pointer at +0x20, the sequence's reset hook.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence13ClearListenerEv
//
// Embedded asm: the body is one store to the fixed offset +0x20 with no prologue
// and no return sequence; this TU has no class declaration, and the
// three-instruction form is the address retail's vtable holds.
//
// C++ shape: `m_pListener = NULL;`

extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence13ClearListenerEv()
{
    mov r1, #0
    str r1, [r0, #32]
    bx lr
}
}
