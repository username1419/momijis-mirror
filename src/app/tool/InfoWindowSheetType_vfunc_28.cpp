// app::tool::InfoWindowSheetType::vfunc_28 @ 0x004aa3c0 (8-byte retail span,
// 0x004aa3c0..0x004aa3c8).
// Vtable slot 0x70: always reports false (the sheet-type window never treats the
// slot as active).
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType8vfunc_28Ev
//
// C++ equivalent:
//   s32 InfoWindowSheetType::vfunc_28() { return 0; }
//
// Embedded asm: `mov r0, #0` / `bx lr` is a value-returning body, but
// InfoWindowBase declares the slot `virtual void vfunc_28()` and returns are
// pinned across an override, so a `s32` definition is rejected as a return-type
// mismatch and a `void` one emits only `bx lr`, four bytes short of the span.
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType8vfunc_28Ev()
{
    mov r0, #0
    bx lr
}
}
