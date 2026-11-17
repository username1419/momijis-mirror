// gfl2::renderingengine::renderer::RenderingPipeLine::PresentPath::vfunc_4 @
// 0x0033e708 (retail span 0x0033e708..0x0033e714, 12 bytes).
//
// vtable slot 4 of the PresentPath interface: re-dispatches to slot 3 of the same
// table, so the entry has no body of its own and the derived override is what
// actually runs.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPath7vfunc_4Ev
//
// Lane: asm. The class stem RenderingPipeLine is also named by batch_21 and batch_31,
// so its header cannot be extended with the second virtual this dispatch needs; the
// body is the bare three-word dispatch `ldr r2, [r0]; ldr r2, [r2, #12]; bx r2`.
//
// C++ equivalent:
//   void PresentPath::vfunc_4()
//   {
//       vfunc_3();   // slot 0x0c of the same vtable
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPath7vfunc_4Ev()
{
    ldr r2, [r0]
    ldr r2, [r2, #12]
    bx r2
}
}
