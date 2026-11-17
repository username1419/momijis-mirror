// app::sort::StringMonsName deleting destructor (vtable slot 1).
//
// C++ equivalent:
//   void app::sort::StringMonsName::~StringMonsName()   // deleting variant
//   {
//     app::sort::StringBinary::~StringBinary();
//     operator delete(this);
//   }
//
// Retail span 0x002ef638..0x002ef648 (16 bytes).
extern "C"
{
__asm void _ZN3app4sort14StringMonsNameD0Ev()
{
    IMPORT _ZN3app4sort12StringBinaryD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app4sort12StringBinaryD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
