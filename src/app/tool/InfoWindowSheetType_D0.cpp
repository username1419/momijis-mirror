// app::tool::InfoWindowSheetType::~InfoWindowSheetType @ 0x00302f80 (44-byte
// retail span, 0x00302f80..0x00302fac; the vptr literal 0x00646e0c is the pool
// word ending the span).
// Deleting destructor (vtable slot 0x18): restores the vptr, releases the sheet
// data through InfoWindowBase::vfunc_29, chains to the base destructor and frees
// the window.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetTypeD0Ev
//
// C++ equivalent:
//   InfoWindowSheetType::~InfoWindowSheetType()      // deleting variant
//   {
//       InfoWindowBase::vfunc_29();
//       // ~InfoWindowBase(), then operator delete(this)
//   }
//
// Embedded asm: the vptr store is the fixed literal 0x00646e0c, which C++ writes
// as a _ZTV reference the link has no region for, and the destructor definition
// would also emit the D1 variant.
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetTypeD0Ev()
{
    IMPORT _ZN3app4tool14InfoWindowBase8vfunc_29Ev
    IMPORT _ZN3app4tool14InfoWindowBaseD1Ev
    IMPORT func_00301810
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBase8vfunc_29Ev
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBaseD1Ev
    pop {r4, lr}
    b func_00301810
    DCD 0x00646e0c
}
}
