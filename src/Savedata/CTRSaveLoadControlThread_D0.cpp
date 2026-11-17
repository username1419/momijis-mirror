// Savedata::CTRSaveLoadControlThread::~CTRSaveLoadControlThread (deleting) @
// 0x00456bc0 (retail span 0x00456bc0..0x00456c04, 68 bytes, plus the 4-byte vptr
// literal 0x0064d308 at 0x00456c00).
//
// Vtable slot +0x04. Overwrites the vptr, releases the worker object at +0x10
// through its virtual deleting destructor, clears the slot, then gives `this` to
// operator delete in one tail call.
//
// Image symbol: _ZN8Savedata24CTRSaveLoadControlThreadD0Ev
//
// Lane: asm. The body opens with the fixed vptr literal 0x0064d308 and closes with
// the `pop {r4, lr}` / `b _ZdlPv` deleting-destructor epilogue; CTRSaveLoadControlThread.h
// declares no member at +0x10 to delete through either.
//
// C++ equivalent:
//   CTRSaveLoadControlThread::~CTRSaveLoadControlThread()
//   {
//       delete pUnk10;
//   }
extern "C"
{
__asm void _ZN8Savedata24CTRSaveLoadControlThreadD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #52]
    ldr r1, [r0, #16]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq |L_00456bf4|
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #16]
|L_00456bf4|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064d308
}
}
