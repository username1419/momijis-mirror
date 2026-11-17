// NetApp::BattleVideo::BattleVideoSyncRequestSequence::vfunc2_12 @ 0x004ccdd8
// (retail span 0x004ccdd8..0x004cce20, 72 bytes).
// The primary slot +0x20 error handler re-entered through the second base
// sub-object (this - 0x18): it builds a NijiNetworkError from the result code,
// hands it to the shared NijiNetworkErrorManager and puts the sequence into
// state 3.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence9vfunc2_12EPvj
//
// Lane: asm. The body ends with `mov r0, sp` followed by `mov r0, r0` before
// the epilogue: the second instruction is the placeholder armcc leaves for the
// address of the returned NijiNetworkError temporary, and no C++ statement
// emits it (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies").

extern "C"
{
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence9vfunc2_12EPvj()
{
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #24
    mov r5, r2
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f07f8
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    mov r0, #3
    str r0, [r4, #20]
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
