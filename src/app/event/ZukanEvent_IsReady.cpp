// app::event::ZukanEvent::IsReady @ 0x00319b64 (retail span 0x00319b64..0x00319b6c, 8
// bytes), vtable slot 0x2. Constant override that reports 1.
//
// Image symbol: _ZN3app5event10ZukanEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the 8-byte span is exactly the constant load and the return, and a C++
// definition of the slot in this TU would emit the class's `_ZTV`, which retail keeps in the
// raw data tail.

extern "C"
{
// C++: bool app::event::ZukanEvent::IsReady(GameSys::AppInit_Unkown* pAppInit) { return true; }
__asm void _ZN3app5event10ZukanEvent7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
