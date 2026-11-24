// Savedata::PokeDiarySave::GetPayloadSize @ 0x00450070 (retail span 0x00450070..0x0045007c, 12
// bytes: 8 of code plus the size pool word).
// Vtable slot +0x0c: reports the payload size 0x718.
//
// Image symbol: _ZN8Savedata13PokeDiarySave14GetPayloadSizeEv
//
// Embedded asm: the return value is a pool word loaded after the branch (`ldr r0, [pc]` then
// `bx lr`), not an immediate the C++ return would fold.

extern "C"
{
// C++ shape: return kPayloadSize;
__asm void _ZN8Savedata13PokeDiarySave14GetPayloadSizeEv()
{
    ldr r0, [pc]
    bx lr
    DCD 0x00000718
}
}
