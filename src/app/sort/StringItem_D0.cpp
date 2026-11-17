// app::sort::StringItem::~StringItem (deleting) @ 0x002ef0c4 (retail span
// 0x002ef0c4..0x002ef0d4, 16 bytes).
// Destroys a sort item: the inherited app::sort::StringBinary destructor runs
// first, then the object itself is handed to operator delete.
//
// Image symbol: _ZN3app4sort10StringItemD0Ev
//
// Lane: asm. The tree has no StringItem declaration (include/app/sort/ holds
// StringBinary.h only), and a C++ destructor spells D0 and D1 from one
// definition and stores the vptr out of _ZTV<StringItem>, so the pinned D0
// symbol cannot be produced alone.
//
// C++ equivalent:
//   StringItem::~StringItem()
//   {
//       app::sort::StringBinary::~StringBinary();
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3app4sort10StringItemD0Ev()
{
    IMPORT _ZN3app4sort12StringBinaryD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app4sort12StringBinaryD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
