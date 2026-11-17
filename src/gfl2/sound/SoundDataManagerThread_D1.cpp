// gfl2::sound::SoundDataManagerThread::~SoundDataManagerThread @ 0x00365dcc (retail
// span 0x00365dcc..0x00365e08, 60 bytes; the trailing word is the vptr literal
// 0x006494a0).
//
// Complete-object destructor: publishes the vptr, then deletes the data-manager
// object at +0x18 through its deleting slot and clears the field.
//
// Image symbol: _ZN4gfl25sound22SoundDataManagerThreadD1Ev
//
// Embedded asm: the vptr store is a fixed literal, which no C++ spelling produces
// without an unplaceable _ZTV reference.
//
// C++: SoundDataManagerThread::~SoundDataManagerThread() { delete m_pDataManager; }
extern "C"
{
__asm void _ZN4gfl25sound22SoundDataManagerThreadD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, [pc, #36]
    cmp r0, #0
    str r1, [r4]
    beq L_00365dfc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #24]
L_00365dfc
    mov r0, r4
    pop {r4, pc}
    DCD 0x006494a0
}
}
