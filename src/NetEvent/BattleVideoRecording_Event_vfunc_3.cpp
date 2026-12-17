// NetEvent::BattleVideoRecording::Event::vfunc_3 @ 0x00438a60 (retail span
// 0x00438a60..0x00438b20, 192 bytes).
// Starts the recording event: it copies the three-word battle-video key from +0x2c to
// +0x1c, asks the async file manager for the "BattleVideoRecording.cro" archive through
// the archive/file object at +0x38, allocates a 0x80-byte job on the game heap, runs the
// job's constructor through the long-branch veneer at 0x0010fd94, and keeps the job at
// +0x18 for the update slot to poll.
//
// Image symbol: _ZN8NetEvent20BattleVideoRecording5Event5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly. The body ends with a four-zero-argument assert stub (`mov r3,#0; mov
// r2,r3; mov r1,r3; mov r0,r3`) followed by the `mov r0, r0` interworking barrier - a
// real `bl gfl2::debug::GFLassert` that the armlink --inline link folded over the call
// word (notes/gfl_assert_inline.md; the shape itself is reproducible from C++). The
// retail span also carries the "BattleVideoRecording.cro" string and its padding word
// as `DCB`/`DCD` after the epilogue, because the `add r1, pc, #104` argument reaches
// back into the same section; a C++ TU would put that literal in a separate read-only
// section, and that is what keeps this port asm.

extern "C"
{
__asm void _ZN8NetEvent20BattleVideoRecording5Event5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0034cb40
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010fd94
    IMPORT func_00363204
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    ldr r1, [r0]
    str r1, [r4, #28]
    ldr r1, [r0, #4]
    str r1, [r4, #32]
    ldr r0, [r0, #8]
    str r0, [r4, #36]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r6, [r0, #20]
    add r5, r4, #28
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    add r1, pc, #104
    mov r2, #0
    bl func_0034cb40
    mov r7, r0
    ldr r1, [r6, #4]
    mov r0, #128
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_00438ac8
    mov r1, r5
    bl func_0010fd94
    mov r5, r0
L_00438ac8
    mov r1, r5
    str r6, [r5, #28]
    mov r0, r6
    str r7, [r5, #16]
    bl func_00363204
    cmp r5, #0
    nop
    bne L_00438afc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00438afc
    str r5, [r4, #24]
    pop {r4, r5, r6, r7, r8, pc}
    DCB "BattleVideoRecording.cro"
    DCD 0x00000000
}
}
