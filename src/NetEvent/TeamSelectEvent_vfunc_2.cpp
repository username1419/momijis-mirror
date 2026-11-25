// NetEvent::TeamSelect::TeamSelectEvent slot 0x8 (IsReady) @ 0x00432e78 (retail span
// 0x00432e78..0x00432e80, 8 bytes).
// Reports the event as ready unconditionally, so a caller polling this slot leaves its wait
// loop at once.
//
// Image symbol: _ZN8NetEvent10TeamSelect15TeamSelectEvent7IsReadyEv
//
// Embedded asm: the whole slot is `mov r0, #1` and `bx lr`, a constant `bool` return whose
// class has no header in the tree to define it from.

extern "C"
{
// C++: bool TeamSelectEvent::vfunc_2() { return true; }
__asm void _ZN8NetEvent10TeamSelect15TeamSelectEvent7IsReadyEv()
{
    mov r0, #1
    bx lr
}
}
