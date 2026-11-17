// app::sort::StringItem::~StringItem @ 0x002ef538 (4-byte retail span,
// 0x002ef538..0x002ef53c).
// Complete-object destructor (vtable slot 0x00). Retail points the slot at a lone
// `mov r0, r0` that FALLS THROUGH into the StringBinary destructor at 0x002ef53c,
// the next function in the image. The two sibling classes use a 4-byte
// `b 0x002ef53c` thunk there; for StringItem armcc left the fall-through pad.
//
// Image symbol: _ZN3app4sort10StringItemD1Ev
//
// Lane: asm. The body is interworking padding with no return: C++ can emit
// neither the `mov r0,r0` barrier nor a body that runs into the next function's
// address without a branch word of its own.
//
// C++ equivalent:
//   app::sort::StringItem::~StringItem() {}   // chains to ~StringBinary()
extern "C"
{
__asm void _ZN3app4sort10StringItemD1Ev()
{
    mov r0, r0
}
}
