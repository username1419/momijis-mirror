// NetEvent::Connection::ConnectionEvent::vfunc_3 @ 0x00432830 (retail span
// 0x00432830..0x00432850, 32 bytes), vtable slot 0xc.
// Registers the event: 0x004035dc is handed the +0x20 node, its answer is stored at
// +0x28, and the +0x24 word of this object is copied into that answer's +0x24 word.
//
// Image symbol: _ZN8NetEvent10Connection15ConnectionEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the store target is loaded from +0x28 only after the call and then
// written through the returned pointer, a schedule armcc rewrites into another
// register pair.
//
// C++ shape: pUnk28 = func_004035dc(&dwUnk20);
// pUnk28->dwUnk24 = dwUnk24;

extern "C"
{
__asm void _ZN8NetEvent10Connection15ConnectionEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004035dc
    push {r4, lr}
    mov r4, r0
    add r0, r0, #32
    bl func_004035dc
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    str r1, [r0, #36]
    pop {r4, pc}
}
}
