// app::tool::ModelViewerSequence::~ModelViewerSequence @ 0x00304268 (retail span
// 0x00304268..0x00304284, 28 bytes).
// Complete-object destructor of the sequence probe: it republishes the class vptr
// and has no member to release, so the rest of the body is the interworking
// barrier around the zero offset adjustment.
//
// Image symbol: _ZN3app4tool19ModelViewerSequenceD1Ev
//
// Lane: asm. It stores the vptr as the literal 0x00646ea4 (the `dcd` at the end of
// the section), belongs to the destructor group, and ends on the `mov r0, r0`
// barrier after a dead `add r0, r0, #0x50` / `sub r0, r0, #0x50` pair.
extern "C"
{
__asm void _ZN3app4tool19ModelViewerSequenceD1Ev()
{
    ldr r1, =0x00646ea4
    push {r4, lr}
    str r1, [r0], #0x50
    mov r0, r0
    sub r0, r0, #0x50
    pop {r4, pc}
}
}
