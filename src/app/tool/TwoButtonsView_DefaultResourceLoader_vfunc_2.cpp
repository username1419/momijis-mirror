// app::tool::TwoButtonsView::DefaultResourceLoader::vfunc_2 @ 0x002f79c4 (retail span
// 0x002f79c4..0x002f79ec, 40 bytes), vtable slot 0x2. Arms the loader once: the first call
// stores the file id at +0xc and the destination at +0x10, sets the armed flag at +0x14 and
// returns true; a later call sees the flag and returns false without touching the fields.
//
// Image symbol: _ZN3app4tool14TwoButtonsView21DefaultResourceLoader11RequestLoadEjj
//
// Embedded asm: the three stores sit between the flag test and the true return, with the result
// register reused as the stored flag value; the C++ form sets the flag last and returns a
// separate value.

extern "C"
{
// C++ shape: if (bArmed) return false; nFileId = fileId; nDst = dst; bArmed = true; return true;
__asm void _ZN3app4tool14TwoButtonsView21DefaultResourceLoader11RequestLoadEjj()
{
    ldrb r3, [r0, #0x14]
    cmp r3, #0
    movne r0, #0
    bne L_2f79e8
    mov r3, #1
    str r1, [r0, #0xc]
    strb r3, [r0, #0x14]
    str r2, [r0, #0x10]
    mov r0, r3
L_2f79e8
    bx lr
}
}
