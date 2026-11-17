// gfl2::ui::LogPlayer constructor: stores the recorder it plays back from, a
// zeroed play cursor and an end frame index of -1, then publishes the vtable
// pointer.
//
// C++ equivalent (does not match: the vptr store would be a relocatable _ZTV
// literal, which has no scatter region):
//   LogPlayer::LogPlayer(LogRecorder* pRecorder)
//       : pLogRecorder(pRecorder), playIndex(0), endFrameIndex(-1) {}
//
// Retail span 0x0034fb88..0x0034fba8 (28 bytes + the pool word 0x00648c44 =
// vtable 0x00648c3c + 8).
extern "C"
{
__asm void _ZN4gfl22ui9LogPlayerC1EPNS0_11LogRecorderE()
{
    mov r12, #0
    ldr r3, [pc, #0x10]
    stmib r0, {r1, r12}
    mvn r2, #0
    str r2, [r0, #0xc]
    str r3, [r0]
    bx lr
    DCD 0x00648c44
}
}
