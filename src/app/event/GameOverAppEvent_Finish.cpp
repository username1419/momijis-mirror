// app::event::GameOverAppEvent vtable slot 0x14: empty override.
//
// Retail span 0x0031a360..0x0031a364 (4 bytes).
// Image symbol: _ZN3app5event16GameOverAppEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. C++ mangles the name of a method named Finish as `7FinishEv`, not
// retail's `6FinishEv`, so the definition is pinned by spelling. The body is the
// bare `bx lr` an empty function produces.
//
// C++ equivalent:
//   void GameOverAppEvent::Finish() {}
extern "C"
{
__asm void _ZN3app5event16GameOverAppEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    bx lr
}
}
