// NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent::IsReady @ 0x00437d3c
// (retail span 0x00437d3c..0x00437d44, 8 bytes).
//
// vtable slot +0x8: constant true. No state is read, no call is made and the
// argument registers are left alone.
//
// Image symbol: _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The bytes are the plain leaf (`mov r0, #1` / `bx lr`) that
// `return true;` gives, so what blocks a conversion is only that the class has no
// header in this tree: there is no declaration for the override to be defined
// against.
//
// C++ equivalent:
//   bool JoinFestaOpenListEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)   // +0x08
//   {
//       return true;
//   }
extern "C"
{
__asm void _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEvent7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
