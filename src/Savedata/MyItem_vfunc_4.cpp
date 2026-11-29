// Clears the 0xe28-byte item-pouch payload (all seven ITEM_ST arrays).
//
// Retail span 0x00458698 (16 bytes).
extern "C"
{
__asm void _ZN8Savedata6MyItem5ResetEv()
{
    IMPORT __aeabi_memclr4
    ldr r1, [pc, #4]
    add r0, r0, #4
    b __aeabi_memclr4
    DCD 0x00000e28
}
}
