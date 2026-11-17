// app::tool::InfoWindowSheetType::~InfoWindowSheetType @ 0x00302fac (40-byte
// retail span, 0x00302fac..0x00302fd4; the vptr literal 0x00646e0c is the pool
// word at 0x00302fd0).
// Complete-object destructor (vtable slot 0x14): restores the vptr, releases the
// sheet data through InfoWindowBase::vfunc_29 and chains to the base destructor.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetTypeD1Ev
//
// C++ equivalent:
//   InfoWindowSheetType::~InfoWindowSheetType()
//   {
//       InfoWindowBase::vfunc_29();
//       // then ~InfoWindowBase()
//   }
//
// Embedded asm: the vptr store is the fixed literal 0x00646e0c, spelled in C++ as
// a _ZTV reference the link has no region for, and the D1 definition would also
// emit D0.
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetTypeD1Ev()
{
    IMPORT _ZN3app4tool14InfoWindowBase8vfunc_29Ev
    IMPORT _ZN3app4tool14InfoWindowBaseD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBase8vfunc_29Ev
    mov r0, r4
    pop {r4, lr}
    b _ZN3app4tool14InfoWindowBaseD1Ev
    DCD 0x00646e0c
}
}
