// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::IsReady @ 0x004386c8 (retail
// span 0x004386c8..0x004386d0, 8 bytes), vtable slot 0x8.
// Constant override: loads 1 into r0 and returns.
//
// Image symbol: _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the 8-byte span holds exactly the constant load and the return, the
// whole body, with no frame around it.
//
// C++ shape: bool JoinFestaPokeStatusEvent::IsReady(GameSys::AppInit_Unkown* pAppInit) { return true; }

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
