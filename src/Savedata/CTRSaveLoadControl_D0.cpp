// Savedata::CTRSaveLoadControl::~CTRSaveLoadControl (deleting) @ 0x004564e0
// (64-byte retail span, 0x004564e0..0x00456520; the vptr pool word ends the
// span).
// Slot +0x04, the deleting destructor: stores the class vptr 0x0064d274, frees
// the path array at +0x10, runs the attached object's slot +0x4 when it is set,
// then frees the object.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControlD0Ev
//
// Embedded asm: the vptr store is a fixed literal of the raw data tail and C++
// would reference _ZTV<CTRSaveLoadControl>, which has no scatter region; the D0
// mangling also cannot come from a C++ destructor definition, which emits D1 with
// it. The C++ shape is above the signature.
extern "C"
{
// C++ shape: store the class vptr, `delete[] pDirectory`, run
// `pSave->vtable[1](pSave)` when pSave is set, then `operator delete(this)`.
__asm void _ZN8Savedata18CTRSaveLoadControlD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #52]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #16]
    bl _ZdaPv
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L_00456510|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L_00456510|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064d274
}
}
