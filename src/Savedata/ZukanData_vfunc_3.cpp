// Savedata::ZukanData::GetPayloadSize @ 0x0045c69c (retail span 0x0045c69c..0x0045c6a8, 12 bytes:
// 8 of code plus the size pool word).
// Vtable slot +0x0c: reports the payload size 0xf78.
//
// Image symbol: _ZN8Savedata9ZukanData14GetPayloadSizeEv
//
// Embedded asm: the return value is a pool word loaded after the branch (`ldr r0, [pc]` then
// `bx lr`), not an immediate the C++ return would fold.

extern "C"
{
// C++ shape: return kPayloadSize;
__asm void _ZN8Savedata9ZukanData14GetPayloadSizeEv()
{
    ldr r0, [pc]
    bx lr
    DCD 0x00000f78
}
}
