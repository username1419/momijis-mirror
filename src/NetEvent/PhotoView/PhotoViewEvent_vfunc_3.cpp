// NetEvent::PhotoView::PhotoViewEvent slot 0xc (Start) @ 0x0043db14 (retail span
// 0x0043db14..0x0043db34, 32 bytes).
// Starts the field helper at +0x18 (0x00403234), clears the state word at +0x8 and stores the
// timer word the helper returns at +0x1c.
//
// Image symbol: _ZN8NetEvent9PhotoView14PhotoViewEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the clear and the timer store share the pre-indexed `str r1, [r4, #8]!`, so
// both go through one advanced base register after the call.

extern "C"
{
// C++ shape: u32 timer = m_p18.Start(); m_state08 = 0; m_timer1c = timer;
__asm void _ZN8NetEvent9PhotoView14PhotoViewEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00403234
    push {r4, lr}
    mov r4, r0
    add r0, r0, #24
    bl func_00403234
    mov r1, #0
    str r1, [r4, #8]!
    str r0, [r4, #20]
    pop {r4, pc}
}
}
