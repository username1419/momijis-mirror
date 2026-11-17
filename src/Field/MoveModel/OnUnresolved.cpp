// OnUnresolved @ 0x00548bd4 (4-byte retail span, 0x00548bd4..0x00548bd8).
// Shared "unresolved virtual" body: every virtual the Game Freak move-model
// classes declare but never implement points here (~236 vtable slots over the
// Field::MoveModel family), so it is one global function, not a class member.
// It panics and never returns.
//
// Image symbol: _Z12OnUnresolvedv
extern "C" void nndbgPanic();

// The panic never returns, so retail tail-calls it without building a frame.
void OnUnresolved()
{
    nndbgPanic();
}
