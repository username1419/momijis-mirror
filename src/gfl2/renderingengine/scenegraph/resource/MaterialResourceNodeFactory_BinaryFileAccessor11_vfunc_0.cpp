// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory::BinaryFileAccessor11::vfunc_0
// @ 0x0033b6c0 (retail span 0x0033b6c0..0x0033b6c4, 4 bytes).
//
// Slot 0 of the eleventh accessor is an empty override: a call to it only returns.
//
// Image symbol:
//   _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor117vfunc_0Ev
//
// Lane: asm. The byte shape is exactly what armcc emits for an empty body (`bx lr`), so the blocker
// is the declaration and not the code: no header declares the nested BinaryFileAccessor11, its
// vtable already lives in the raw data tail, and the symbol carries no parameter list to match a
// declaration against.
//
// C++ equivalent:
//   void BinaryFileAccessor11::vfunc_0()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor117vfunc_0Ev()
{
    bx lr
}
}
