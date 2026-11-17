// Savedata::CTRSaveLoadControl::~CTRSaveLoadControl @ 0x00456520 (retail span
// 0x00456520..0x0045655c, 60 bytes: 56 of code plus the vptr pool word).
// Complete object destructor: stores the class vptr 0x0064d274, frees the directory block at
// +0x10 with operator delete[] and deletes the loaded control at +0x4 through its deleting
// destructor.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControlD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, so the first store
// of the destructor has no C++ source form.

extern "C"
{
// C++ shape: vptr store; delete[] m_pDirectory10; delete m_pSave04;
__asm void _ZN8Savedata18CTRSaveLoadControlD1Ev()
{
    IMPORT _ZdaPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    str r0, [r4]
    ldr r0, [r4, #16]
    bl _ZdaPv
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L_00456550|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L_00456550|
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064d274
}
}
