// gfl2::thread::Thread::~Thread @ 0x00367b9c (retail span 0x00367b9c..0x00367be0,
// 68 bytes; the trailing word is the vptr literal 0x006495e0).
//
// Deleting destructor: publishes the vptr, deletes the adapter at +0x4 through its
// deleting slot, clears the field, then tail-calls operator delete on this.
//
// Image symbol: _ZN4gfl26thread6ThreadD0Ev
//
// Embedded asm: the vptr store is a fixed literal and the last step is a bare
// `b _ZdlPv` after the frame is popped, which a C++ destructor body does not spell.
//
// C++ shape: delete m_pAdapter; then operator delete(this).
extern "C"
{
__asm void _ZN4gfl26thread6ThreadD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #52]
    ldr r1, [r0, #4]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_00367bd0
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #4]
L_00367bd0
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006495e0
}
}
