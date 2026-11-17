// App::Tool::CommonMessageWindowView::CommonMessageWindowManipulator_OnEvent
// (non-virtual adjustor thunk for the +0x80 sub-object) @ 0x004c943c (64-byte
// retail span, 0x004c943c..0x004c947c).
// Loads the manipulator pointer at +0x60, returns when that pointer is null or
// the id is neither 0 nor 1, and otherwise tail-branches into the pointer's
// virtual slot 0x8 with the id mapped to a literal 0 or 1.
//
// Image symbol: _ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE
//
// C++ equivalent: the class's `CommonMessageWindowManipulator_OnEvent(EventID)`
// as reached through the +0x80 IEventHandler sub-object; the thunk that reaches
// it is compiler-emitted.
//
// Lane: asm (adjustor thunk). The pin fixes a `_ZThn128_` entry point that armcc
// would open with a this-adjustment and a direct branch to the real body, while
// retail adjusts nothing, reads the manipulator pointer at +0x60 and re-derives
// the dispatch by hand (`ldr r1,[r0]; ldr r2,[r1,#8]; bx r2`).
extern "C"
{
__asm void _ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE()
{
    ldr r0, [r0, #96]
    cmp r0, #0
    beq L_004c9478
    cmp r1, #0
    beq L_004c9468
    cmp r1, #1
    bne L_004c9478
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, #1
    bx r2
L_004c9468
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, #0
    bx r2
L_004c9478
    bx lr
}
}
