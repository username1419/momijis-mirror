// NetEvent::GameSync::GameSyncEvent::vfunc_3 @ 0x0043cbbc (retail span
// 0x0043cbbc..0x0043cbc8, 12 bytes), vtable slot 0xc.
// Clears the word at +0x8, the counter the sync sequence advances.
//
// Image symbol: _ZN8NetEvent8GameSync13GameSyncEvent7vfunc_3Ev
//
// Embedded asm: the 12-byte span is the zero materialisation and the store with no
// frame, the whole slot body as retail keeps it.
//
// C++ shape: void NetEvent::GameSync::GameSyncEvent::vfunc_3() { dwUnk8 = 0; }

extern "C"
{
__asm void _ZN8NetEvent8GameSync13GameSyncEvent7vfunc_3Ev()
{
    mov r1, #0
    str r1, [r0, #8]
    bx lr
}
}
