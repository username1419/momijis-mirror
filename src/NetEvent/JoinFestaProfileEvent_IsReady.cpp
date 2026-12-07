// NetEvent::JoinFestaProfile::JoinFestaProfileEvent::IsReady @ 0x00437024
// (retail span 0x00437024..0x0043702c, 8 bytes).
//
// vtable slot +0x8: constant true. No state is read, no call is made and the
// argument registers are left alone.
//
// Image symbol: _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The bytes are the plain leaf (`mov r0, #1` / `bx lr`) that
// `return true;` gives, so what blocks a conversion is only that the class has no
// header in this tree: there is no declaration for the override to be defined
// against.
//
// C++ equivalent:
//   bool JoinFestaProfileEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)   // +0x08
//   {
//       return true;
//   }
extern "C"
{
__asm void _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
