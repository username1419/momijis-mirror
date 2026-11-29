// app::tool::InfoWindowBookType::~InfoWindowBookType @ 0x0030162c (60-byte
// retail span, 0x0030162c..0x00301668; the vptr literal 0x00646d74 sits at
// 0x00301650 and a separate unsplit 16-byte function follows it inside the span).
// Complete-object destructor (vtable slot 0x14): restores the vptr, releases the
// sheet data through InfoWindowBase::vfunc_29 and chains to the base destructor.
//
// Image symbol: _ZN3app4tool18InfoWindowBookTypeD1Ev
//
// C++ equivalent:
//   InfoWindowBookType::~InfoWindowBookType()
//   {
//       InfoWindowBase::WaitForRelease();
//       // then ~InfoWindowBase()
//   }
//
// The four instructions after the literal (`mov r1, #0` / `strh r1, [r0]` /
// `strb r1, [r0, #2]` / `strb r1, [r0, #3]` / `bx lr`) are a separate function
// Ghidra never split; they are carried here so the section fills the span.
//
// Embedded asm: two reasons, either one fatal. The vptr store is the fixed
// literal 0x00646d74, spelled in C++ as a _ZTV reference the link has no region
// for, and the D1 definition would also emit D0. The unsplit neighbour has no
// source form at all.
extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookTypeD1Ev()
{
    IMPORT _ZN3app4tool14InfoWindowBase14WaitForReleaseEv
    IMPORT _ZN3app4tool14InfoWindowBaseD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBase14WaitForReleaseEv
    mov r0, r4
    pop {r4, lr}
    b _ZN3app4tool14InfoWindowBaseD1Ev
    DCD 0x00646d74
    mov r1, #0
    strh r1, [r0]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    bx lr
}
}
