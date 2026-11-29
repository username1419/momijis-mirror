// app::tool::InfoWindowSheetType::vfunc_22 @ 0x004aa3c8 (retail span
// 0x004aa3c8..0x004aa3cc, 4 bytes).
//
// Getter override (vtable slot 0x58) that forwards to the book-type
// implementation: it branches to 0x004a923c, the instruction after the leading
// `nop` of the getter that starts at 0x004a9238.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType8GetUnk6dEv
//
// Lane: asm. The whole body is the encoded branch word 0xeafffb9b, emitted as a
// `DCD`: the target is inside another function's AREA and has no symbol of its
// own, so no relocatable branch can name it, and the leading `nop` of the target
// function is skipped.
//
// C++ equivalent:
//   s32 app::tool::InfoWindowSheetType::DoInputAction(void)
//   {
//       return func_004a923c();      // the book-type getter past its leading nop
//   }
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType8GetUnk6dEv()
{
    DCD 0xeafffb9b
}
}
