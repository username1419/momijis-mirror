// Returns the payload size (0x5e6).
//
// Retail span 0x00456db0 (12 bytes).
extern "C"
{
__asm void _ZN8Savedata3BOX14GetPayloadSizeEv()
{
    ldr r0, [pc]
    bx lr
    DCD 0x000005e6
}
}
