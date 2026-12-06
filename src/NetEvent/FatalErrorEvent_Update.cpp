// NetEvent::FatalError::FatalErrorEvent::Update @ 0x00432954 (retail span
// 0x00432954..0x0043295c, 8 bytes), vtable slot 0x10.
// Constant override: clears r0 and returns, so the slot answers false.
//
// Image symbol: _ZN8NetEvent10FatalError15FatalErrorEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the 8-byte span holds exactly the zero load and the return, the whole
// body, with no frame around it.
//
// C++ shape: bool NetEvent::FatalError::FatalErrorEvent::Update() { return false; }

extern "C"
{
__asm void _ZN8NetEvent10FatalError15FatalErrorEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #0
    bx lr
}
}
