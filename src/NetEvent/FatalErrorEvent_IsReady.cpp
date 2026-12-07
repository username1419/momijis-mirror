// NetEvent::FatalError::FatalErrorEvent vtable slot 0x8: returns true.
// C++ equivalent: bool NetEvent::FatalError::FatalErrorEvent::IsReady(GameSys::AppInit_Unkown* pAppInit) { return true; }
//
// Retail span 0x00432924 (8 bytes).
extern "C"
{
__asm void _ZN8NetEvent10FatalError15FatalErrorEvent7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
