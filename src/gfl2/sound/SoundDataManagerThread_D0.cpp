// gfl2::sound::SoundDataManagerThread deleting destructor: the same body, then
// operator delete(this).
//
// C++ equivalent:
//   gfl2::sound::SoundDataManagerThread::~SoundDataManagerThread() {}   // deleting variant
//
// Retail span 0x00365d88..0x00365dcc (68 bytes).
extern "C"
{
__asm void _ZN4gfl25sound22SoundDataManagerThreadD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #52]
    ldr r1, [r0, #24]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_00365dbc
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #24]
L_00365dbc
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006494a0
}
}
