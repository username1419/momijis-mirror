// NetEvent::BattleVideoPlayer::Event::~Event @ 0x00437cbc (retail span
// 0x00437cbc..0x00437d3c, 128 bytes: code plus the 4-byte vtable literal).
// The destructor entry is one branch to NetEvent::NetEventBase::~NetEventBase. The
// words at +4 belong to a second entry point that starts with its own prologue and
// has no symbol in the image: it allocates a 44-byte object on the heap held at
// +0x20, constructs it through 0x004346e0, publishes the 0x0064c978 vptr and its
// +0x28 secondary word, clears +0x20/+0x28 and stores its second argument at +0x24.
//
// Image symbol: _ZN8NetEvent17BattleVideoPlayer5EventD1Ev
//
// Embedded asm: one 128-byte span carries two entry points, the second starts at a
// label no C++ definition can occupy, and its vptr store is a pool literal.
//
// C++ shape: Event::~Event() forwards to NetEventBase::~NetEventBase().

extern "C"
{
__asm void _ZN8NetEvent17BattleVideoPlayer5EventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_004346e0
    IMPORT func_00402e80
    b _ZN8NetEvent12NetEventBaseD1Ev
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r6, [r0, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_00437d20
    mov r4, r0
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r4
    bl func_004346e0
    ldr r2, [pc, #48]
    mov r1, #0
    str r1, [r0, #32]
    add r3, r2, #40
    str r2, [r0]
    str r3, [r0, #24]
    str r1, [r0, #36]
    str r1, [r0, #40]
L_00437d20
    mov r4, r0
    mov r1, r0
    mov r0, r6
    bl func_00402e80
    str r5, [r4, #36]
    pop {r4, r5, r6, pc}
    dcd 0x0064c978
}
}
