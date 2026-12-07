// app::event::GameOverAppEvent vtable slot 0x08: returns true.
//
// Retail span 0x0031a358..0x0031a360 (8 bytes).
// Image symbol: _ZN3app5event16GameOverAppEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class's four protocol slots are pinned here because its key
// function (~GameOverAppEvent) is an __asm definition in GameOverAppEvent_D0/D1,
// so the table never falls out of a C++ definition. The body is the plain
// `mov r0, #1 / bx lr` that `return true;` gives.
//
// C++ equivalent:
//   bool GameOverAppEvent::IsReady() { return true; }
extern "C"
{
__asm void _ZN3app5event16GameOverAppEvent7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
