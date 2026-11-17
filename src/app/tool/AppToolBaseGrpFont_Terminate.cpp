// app::tool::AppToolBaseGrpFont::Terminate @ 0x002fdbc0 (retail span
// 0x002fdbc0..0x002fdc18, 88 bytes).
// Releases everything the tool base acquired: it unregisters the layout resource
// from the layout system, clears the heap pointer, deletes the layout system, and
// finally destroys the file-control state through its own slot and clears the
// pointer. The tool framework calls it once when the tool shuts down.
//
// Image symbol: _ZN3app4tool18AppToolBaseGrpFont9TerminateEv
//
// Lane: asm. Terminate is the class's key function: it is the first (and only)
// non-inline virtual declared in the class body, so a C++ definition here is the
// TU that emits `_ZTVN3app4tool18AppToolBaseGrpFontE`, and retail keeps that
// vtable (0x00646d60) as raw data in the image's tail, where a second copy cannot
// be placed (notes/asm_to_cpp.md, "The key-function rule"). The body itself is
// plain straight-line code, so only the key-function slot forces the asm.
extern "C"
{
__asm void _ZN3app4tool18AppToolBaseGrpFont9TerminateEv()
{
    IMPORT func_0035ab6c
    IMPORT func_0035b114
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    addne r1, r4, #16
    blne func_0035ab6c
    ldr r0, [r4, #12]
    mov r5, #0
    str r5, [r4, #8]
    cmp r0, #0
    beq L_002fdbf8
    bl func_0035b114
    bl _ZdlPv
    str r5, [r4, #12]
L_002fdbf8
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_002fdc14
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_002fdc14
    pop {r4, r5, r6, pc}
}
}
