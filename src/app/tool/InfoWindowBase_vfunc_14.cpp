// app::tool::InfoWindowBase::vfunc_14 @ 0x002f5af4 (retail span
// 0x002f5af4..0x002f5af8, 4 bytes).
//
// Draw override (vtable slot 0x38) that draws nothing: the base window only has
// a background, so every draw path is left to the subclasses.
//
// Image symbol: _ZN3app4tool14InfoWindowBase8vfunc_14Ev
//
// Lane: asm. The header names this slot `virtual void Draw(s32 display)` while
// the image symbol is zero-parameter (`...8vfunc_14Ev`); writing the parameter,
// or the header's name, respells the symbol, so the 4-byte `bx lr` body stays
// here.
//
// C++ equivalent:
//   void app::tool::InfoWindowBase::vfunc_14(void)
//   {
//   }
extern "C"
{
__asm void _ZN3app4tool14InfoWindowBase8vfunc_14Ev()
{
    bx lr
}
}
